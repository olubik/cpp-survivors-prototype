#pragma once

#include "GameObject/GameObject.h"
#include "Entities/Player/Player.h"
#include "raymath.h"

class Enemy : public GameObject{
public:
	Enemy(Vector2 position, Player* player);

	void Update(float deltaTime) override;
	void Draw() const override;


private:
	Player* player;
	const float damage{ 20.0f };
	const float speed{ 80.0f };
	const float radius{ 10.0f };
	float hp{ 100.0f };
	float attackCooldown{ 1.0f };
	float attackTimer{ 0.0f };

	void Attack();
};