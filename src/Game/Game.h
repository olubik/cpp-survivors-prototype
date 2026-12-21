#pragma once
#include "raylib.h"
#include "vector"
#include "GameObject/GameObject.h"
#include "Entities/Player/Player.h"
#include "Systems/EnemySpawner/EnemySpawner.h"
#include "Systems/ObjectManager/ObjectManager.h"

class Game {
public:
	Game();
	~Game() = default;
	void Run();
private:
	enum class State { Playing, GameOver };

	void Initialize();
	
	void Update(float deltatime);
	void Draw() const;

	void DrawGameOver() const;
	void Restart();

	State state{ State::Playing };

	ObjectManager objects;
	Player* player{ nullptr };
	std::unique_ptr<EnemySpawner> enemySpawner;
};