#include "HealthBar.h"

HealthBar::HealthBar(float maxHp, float radius, HealthBarType type) : maxHp{ maxHp }, radius{ radius }, width{ radius * 2 }, height{ radius / 2 }, healthBarType{type} {
}

void HealthBar::Draw(Vector2 position, float hp) const {
	float x{ position.x - radius };
	float y{ position.y + radius + yOffset };

	float hpPerc{ Clamp(hp / maxHp, 0.0f, 1.0f) };

	Color hpColor{ SelectColor(hpPerc) };

	DrawRectangle(x, y, width, height, GRAY);

	DrawRectangle(x, y, width * hpPerc, height, hpColor);
}

Color HealthBar::SelectColor(float hpPerc) const {
	if (hpPerc <= 0.25f) return healthBarType == HealthBarType::Player ? RED : Color{ 105, 20, 25, 255 };
	if (hpPerc <= 0.5f) return healthBarType == HealthBarType::Player ? ORANGE : Color{ 150, 30, 40, 255 };
	return healthBarType == HealthBarType::Player ? GREEN : Color{230, 40, 55, 255};
}