#pragma once
#include "raylib.h"
#include "vector"
#include "GameObject/GameObject.h"
#include "Entities/Player/Player.h"

class Game {
public:
	void Run();
	~Game();
private:
	void Initialize();
	void Update(float deltatime);
	void Draw() const;

	Player* player;
	std::vector<GameObject*> gameObjects;
};