#pragma once
#include "UI/HealthBar/HealthBar.h"
#include "GameObject/GameObject.h"
#include "Entities/Player/Player.h"
#include "raymath.h"

class Enemy : public GameObject{
public:
	Enemy(Vector2 position, Player& player);

	void Update(float deltaTime) override;
	void Draw() const override;

	void TakeDamage(float amount);
	float GetRadius() const;
private:
	Player& player;
	static constexpr float damage{ 10.0f };
	static constexpr float speed{ 100.0f };
	static constexpr float radius{ 10.0f };
	static constexpr float maxHp{ 100.0f };
	static constexpr float attackCooldown{ 1.0f };

	float hp{ maxHp };
	float attackTimer{ 0.0f };

	HealthBar healthBar{ maxHp, radius, HealthBar::HealthBarType::Enemy};

	void Attack();
};