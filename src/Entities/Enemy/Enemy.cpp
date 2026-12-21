#include "Enemy.h"

Enemy::Enemy(Vector2 position, Player* player) : GameObject{ position }, player{ player } {

}

void Enemy::Update(float deltaTime) {
	if (!alive) return;
	attackTimer += deltaTime;
	Vector2 playerPos = player->GetPosition();

	if (CheckCollisionCircles(position, radius, playerPos, player->GetRadius())) {
		if (attackTimer>= attackCooldown) {
			Attack();
			attackTimer = 0.0f;
		}
		return;
	}

	Vector2 direction = Vector2Normalize(Vector2Subtract(playerPos, position));

	position.x += direction.x * speed * deltaTime;
	position.y += direction.y * speed * deltaTime;
}

void Enemy::Draw() const {
	DrawCircleV(position, radius, RED);
	healthBar.Draw(position, hp);
}

void Enemy::Attack() {
	player->TakeDamage(damage);
}

void Enemy::TakeDamage(float damage) {
	hp -= damage;
	if (hp <= 0.0f) {
		Destroy();
	}
}

float Enemy::GetRadius() const {
	return radius;
}