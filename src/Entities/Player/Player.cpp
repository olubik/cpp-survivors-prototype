#include "Player.h"

Player::Player(Vector2 position) : GameObject{ position } {

}

void Player::Update(float deltaTime) {
	Vector2 direction = input.GetMovementInput();

	position.x += direction.x * speed * deltaTime;
	position.y += direction.y * speed * deltaTime;
}

void Player::Draw() const {
	DrawCircleV(position, radius, GREEN);
	healthBar.Draw(position, hp);
}

void Player::TakeDamage(float damage){
	hp -= damage;
}

float Player::GetRadius() const {
	return radius;
}

bool Player::IsDead() const {
	return hp <= 0.0f;
}