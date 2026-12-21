#pragma once

#include "UI/HealthBar/HealthBar.h"
#include "GameObject/GameObject.h"
#include "Input/Input.h"
#include "raylib.h"
#include "Systems/ObjectManager/ObjectManager.h"

class Player : public GameObject {
public:
	Player(Vector2 position, ObjectManager& objects);
	void Update(float deltaTime) override;
	void Draw() const override;
	void TakeDamage(float damage);
	float GetRadius() const;
	bool IsDead() const;

private:
	void Attack(float deltaTime);
	float attackCooldown{ 0.5f };
	float attackTimer{ 0.0f };
	float attackRange{ 400.f };
	ObjectManager& objects;

	const float radius{ 15.0f };
	Input input;
	float speed{ 160.0f };
	const float maxHp{ 50.0f };
	float hp{ 50.0f };
	HealthBar healthBar{ maxHp, radius, HealthBar::HealthBarType::Player };
};