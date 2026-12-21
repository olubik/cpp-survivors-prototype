#include "Projectile.h"

#include "Entities/Enemy/Enemy.h"

Projectile::Projectile(Vector2 position, Vector2 direction, ObjectManager& objects) : GameObject{position}, objects{objects}, direction{direction}
{}

void Projectile::Update(float deltaTime) {
	if (!alive) return;

	position.x += direction.x * speed * deltaTime;
	position.y += direction.y * speed * deltaTime;

	lifetime -= deltaTime;
	if (lifetime <= 0.0f) {
		Destroy();
		return;
	}

	bool hit{ false };

	objects.ForEach<Enemy>([&](Enemy& enemy) {
		if (hit) return;
		if(CheckCollisionCircles(position, radius, enemy.GetPosition(), enemy.GetRadius())){
			enemy.TakeDamage(damage);
			hit = true;
		}});
	if (hit) Destroy();
}

void Projectile::Draw() const {
	DrawCircleV(position, radius, YELLOW);
}