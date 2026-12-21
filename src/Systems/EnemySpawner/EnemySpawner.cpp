#include "Systems/EnemySpawner/EnemySpawner.h"

EnemySpawner::EnemySpawner(ObjectManager& objects, Player& player) : objects{objects}, player{player}
{}

void EnemySpawner::Update(float deltaTime) {
	spawnTimer += deltaTime;

	if (spawnTimer >= spawnCooldown) {
		SpawnEnemy();
		spawnTimer = 0.0f;
	}
}

void EnemySpawner::SpawnEnemy() {
	objects.Spawn<Enemy>(GetRandomPosition(), &player);
}

Vector2 EnemySpawner::GetRandomPosition() {
	const int side{ GetRandomValue(0,3) };
	const float offset{ 50.0f };

	switch (side) {
	case 0:
		return { (float)GetRandomValue(0, GetScreenWidth()), -offset };
	case 1:
		return { (float)GetRandomValue(0, GetScreenWidth()), GetScreenHeight() + offset};
	case 2:
		return { -offset, (float)GetRandomValue(0, GetScreenHeight())};
	default:
		return { GetScreenWidth()  + offset, (float)GetRandomValue(0, GetScreenHeight())};
	}
}