#include "Player.h"
#include "Entities/Enemy/Enemy.h"
#include "Entities/Projectile/Projectile.h"

Player::Player(Vector2 position, ObjectManager& objects) : GameObject{ position }, objects{ objects }
{}

void Player::Update(float deltaTime) {
	Vector2 direction = input.GetMovementInput();

	position.x += direction.x * speed * deltaTime;
	position.y += direction.y * speed * deltaTime;

	Attack(deltaTime);
}

void Player::Attack(float deltaTime) {
	attackTimer += deltaTime;
	if (attackTimer < attackCooldown) return;

	Enemy* target{ objects.FindNearest<Enemy>(position, attackRange) };
	if (target == nullptr) return;

	const Vector2 dir{ Vector2Normalize(Vector2Subtract(target->GetPosition(), position)) };
	objects.Spawn<Projectile>(position, dir, objects);
	attackTimer = 0.0f;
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