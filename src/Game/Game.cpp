#include "Game.h"
#include "Entities/Player/Player.h"

Game::Game() {
	Initialize();
}

void Game::Run() {
	while (!WindowShouldClose())
	{
		if (state == State::GameOver) {
			if (IsKeyPressed(KEY_R)) {
				Restart();
			}
		}
		else {
			Update(GetFrameTime());
			if (player->IsDead()) {
				state = State::GameOver;
			}
		}

		BeginDrawing();
		ClearBackground(BLACK);

		Draw();
		if (state == State::GameOver) {
			DrawGameOver();
		}

		EndDrawing();
	}
}

void Game::Initialize() {
	const float centerX{ static_cast<float>(GetScreenWidth()) / 2.0f };
	const float centerY{ static_cast<float>(GetScreenHeight()) / 2.0f };

	player = objects.Spawn<Player>(Vector2{ centerX, centerY }, objects);
	enemySpawner = std::make_unique<EnemySpawner>(objects, *player);

	objects.Update(0.0f);
}

void Game::Update(float deltaTime) {
	enemySpawner->Update(deltaTime);
	objects.Update(deltaTime);
}

void Game::Draw() const {
	objects.Draw();
}

void Game::DrawGameOver() const {
	DrawText("GAME OVER", GetScreenWidth() / 2 - MeasureText("GAME OVER", 40) / 2, GetScreenHeight() / 2 - 20, 40, Color{ 110, 20, 25, 255 });
	DrawText("Press R to Restart", GetScreenWidth() / 2 - MeasureText("GAME OVER", 40 - 20 / 2) / 2, GetScreenHeight() / 2 + 30, 20, Color{ 200, 200, 200, 255 });
}

void Game::Restart() {
	enemySpawner.reset();
	objects.Clear();
	player = nullptr;

	Initialize();
	state = State::Playing;
}