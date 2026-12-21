#pragma once

#include "raylib.h"
#include "GameObject/GameObject.h"
#include "Systems/ObjectManager/ObjectManager.h"

class Projectile : public GameObject {
public:
	Projectile(Vector2 position, Vector2 direction, ObjectManager& objects);
	void Update(float deltaTime) override;
	void Draw() const override;

private:
	ObjectManager& objects;
	Vector2 direction;
	float speed{ 500.0f };
	float damage{ 20.0f };
	float radius{ 3.0f };
	float lifetime{ 2.0f };
};