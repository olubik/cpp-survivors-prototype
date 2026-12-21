#pragma once

#include "raylib.h"
#include "vector"
#include "GameObject/GameObject.h"
#include "Entities/Player/Player.h"
#include "Entities/Enemy/Enemy.h"

#include "Systems/ObjectManager/ObjectManager.h"

class EnemySpawner {
public:
	EnemySpawner(ObjectManager& objects, Player& player);
	void Update(float deltaTime);

private:
	void SpawnEnemy();
	Vector2 GetRandomPosition();

	ObjectManager& objects;
	Player& player;

	const float spawnCooldown{ 1.0f };
	float spawnTimer{ 0.0f };

};