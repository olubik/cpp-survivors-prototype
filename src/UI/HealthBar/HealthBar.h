#pragma once

#include "raylib.h"
#include "raymath.h"

class HealthBar {
public:
	enum class HealthBarType { Player, Enemy };
	HealthBar(float maxHp, float radius, HealthBarType type);
	void Draw(Vector2 position, float hp) const;
private:
	const HealthBarType healthBarType;
	const float maxHp;
	const float radius;
	const float yOffset{ 5.0f };
	const float width;
	const float height;

	Color SelectColor(float hpPerc) const;
};