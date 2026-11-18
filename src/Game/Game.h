#pragma once
#include "raylib.h"
#include <vector>
#include <GameObject/GameObject.h>

class Game {
public:
	void Run();
	~Game();
private:
	void Initialize();
	void Update(float deltatime);
	void Draw() const;

	std::vector<GameObject*> gameObjects;
};