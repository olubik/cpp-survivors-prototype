#include "GameObject.h"

GameObject::GameObject(Vector2 position) : position{position} {

}

Vector2 GameObject::GetPosition() const {
	return position;
}