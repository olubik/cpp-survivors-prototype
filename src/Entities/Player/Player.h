#pragma once

#include "GameObject/GameObject.h"
#include "raylib.h"

class Player : public GameObject {
public:
	Player(Vector2 position);
	void Update(float deltaTime) override;
	void Draw() const override;

private:
	float speed{ 20.0f };
};