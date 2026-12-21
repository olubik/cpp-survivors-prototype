#include "GameObject.h"

GameObject::GameObject(Vector2 position) : position{position} {

}

Vector2 GameObject::GetPosition() const {
	return position;
}

bool GameObject::IsAlive() const {
	return alive;
}

void GameObject::Destroy() {
	alive = false;
}