#include "Player.h"

Player::Player(Vector2 position) : GameObject{ position } {

}

void Player::Update(float deltaTime) {

}

void Player::Draw() const {
	DrawCircle(position.x, position.y, 5.0f, GREEN);
}