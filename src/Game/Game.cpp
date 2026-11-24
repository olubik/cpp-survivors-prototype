#include "Game.h"
#include "Entities/Player/Player.h"
#include "Entities/Enemy/Enemy.h"

void Game::Run() {
	Initialize();

	while (!WindowShouldClose())
	{
		if (player->IsDead()) {
			BeginDrawing();
			ClearBackground(BLACK);

			DrawText("GAME OVER", GetScreenWidth() / 2 - MeasureText("GAME OVER", 40) / 2, GetScreenHeight() / 2 - 20, 40, RED);

			EndDrawing();
			continue;
		}
		float deltaTime = GetFrameTime();

		Update(deltaTime);


		BeginDrawing();
		ClearBackground(BLACK);

		Draw();

		EndDrawing();
	}
}

void Game::Initialize() {
	player = new Player({ 400.0f, 300.0f });

	gameObjects.push_back(player);


	enemySpawner = new EnemySpawner{ gameObjects, player };
}

void Game::Update(float deltaTime) {
	enemySpawner->Update(deltaTime);

	for (GameObject* obj : gameObjects) {
		obj->Update(deltaTime);
	}
}

void Game::Draw() const {
	for (GameObject* obj : gameObjects) {
		obj->Draw();
	}
}

Game::~Game() {
	delete enemySpawner;
	for (GameObject* obj : gameObjects) {
		delete obj;
	}
}