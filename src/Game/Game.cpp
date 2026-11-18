#include "Game.h"
#include "Entities/Player/Player.h"

void Game::Run() {
	Initialize();

	while (!WindowShouldClose())
	{
		float deltaTime = GetFrameTime();

		Update(deltaTime);


		BeginDrawing();
		ClearBackground(BLACK);

		Draw();

		EndDrawing();
	}
}

void Game::Initialize() {
	Player* player = new Player({400.0f, 300.0f});

	gameObjects.push_back(player);
}

void Game::Update(float deltaTime) {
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
	for (GameObject* obj : gameObjects) {
		delete obj;
	}
}