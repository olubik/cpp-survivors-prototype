#pragma once
#include "raylib.h"

class GameObject {
public:
	GameObject(Vector2 position);
	virtual ~GameObject() = default;
	virtual void Update(float deltaTime) = 0;
	virtual void Draw() const = 0;
	Vector2 GetPosition() const;
protected:
	Vector2 position;
};