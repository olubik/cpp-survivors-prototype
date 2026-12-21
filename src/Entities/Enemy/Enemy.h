#pragma once
#include "UI/HealthBar/HealthBar.h"
#include "GameObject/GameObject.h"
#include "Entities/Player/Player.h"
#include "raymath.h"

class Enemy : public GameObject{
public:
	Enemy(Vector2 position, Player* player);

	void Update(float deltaTime) override;
	void Draw() const override;

	void TakeDamage(float amount);
	float GetRadius() const;
private:
	Player* player;
	const float damage{ 10.0f };
	const float speed{ 100.0f };
	const float radius{ 10.0f };
	const float maxHp{ 100.0f };
	float hp{ 100.0f };
	float attackCooldown{ 1.0f };
	float attackTimer{ 0.0f };
	HealthBar healthBar{ maxHp, radius, HealthBar::HealthBarType::Enemy};
	void Attack();
};