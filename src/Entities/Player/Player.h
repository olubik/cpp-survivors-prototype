#pragma once

#include "UI/HealthBar/HealthBar.h"
#include "GameObject/GameObject.h"
#include "Input/Input.h"
#include "raylib.h"

class Player : public GameObject {
public:
	Player(Vector2 position);
	void Update(float deltaTime) override;
	void Draw() const override;
	void TakeDamage(float damage);
	float GetRadius() const;
	bool IsDead() const;

private:
	const float radius{ 15.0f };
	Input input;
	float speed{ 120.0f };
	const float maxHp{ 50.0f };
	float hp{ 50.0f };
	HealthBar healthBar{ maxHp, radius };
};