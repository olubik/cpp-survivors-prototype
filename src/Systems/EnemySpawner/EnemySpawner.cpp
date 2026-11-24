#include "Systems/EnemySpawner/EnemySpawner.h"

EnemySpawner::EnemySpawner(std::vector<GameObject*>& gameObjects, Player* player) : gameObjects{gameObjects}, player{player}
{}

void EnemySpawner::Update(float deltaTime) {
	spawnTimer += deltaTime;

	if (spawnTimer >= spawnCooldown) {
		SpawnEnemy();
		spawnTimer = 0.0f;
	}
}

void EnemySpawner::SpawnEnemy() {
	Enemy* enemy = new Enemy(GetRandomPosition(), player);
	gameObjects.push_back(enemy);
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
	case 3:
		return { GetScreenWidth()  + offset, (float)GetRandomValue(0, GetScreenHeight())};
	}
}