#pragma once

#include "raylib.h"
#include "raymath.h"

class HealthBar {
public:
	HealthBar(float maxHp, float radius);
	void Draw(Vector2 position, float hp) const;
private:
	const float maxHp;
	const float radius;
	const float yOffset{ 5.0f };
	const float width;
	const float height;

	Color SelectColor(float hpPerc) const;
};