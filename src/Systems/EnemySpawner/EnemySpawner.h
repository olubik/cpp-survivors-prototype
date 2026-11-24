#pragma once

#include "raylib.h"
#include "vector"
#include "GameObject/GameObject.h"
#include "Entities/Player/Player.h"
#include "Entities/Enemy/Enemy.h"

class EnemySpawner {
public:
	EnemySpawner(std::vector<GameObject*>& gameObjects, Player* player);
	void Update(float deltaTime);

private:
	void SpawnEnemy();
	Vector2 GetRandomPosition();

	std::vector<GameObject*>& gameObjects;
	Player* player;

	const float spawnCooldown{ 1.0f };
	float spawnTimer{ 0.0f };

};