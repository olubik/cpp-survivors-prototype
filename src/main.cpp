#include "raylib.h"

#include "resource_dir.h"

#include "Game/game.h"

int main ()
{
	SetConfigFlags(FLAG_VSYNC_HINT | FLAG_WINDOW_HIGHDPI | FLAG_WINDOW_RESIZABLE);

	InitWindow(800, 600, "Vampire Survivors");

	SearchAndSetResourceDir("resources");

	Game game;
	game.Run();

	CloseWindow();
	return 0;
}
