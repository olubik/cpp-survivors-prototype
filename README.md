# Survivors-like Prototype

A small survival game prototype made with **C++** and **raylib**. Move around while your character automatically shoots the nearest enemy and survive.

![Gameplay overview](gifs/gameplay.gif)

*The player automatically shoots at nearby enemies.*

## Controls

| Input | Action |
|---|---|
| `W` `A` `S` `D` / Arrow keys | Move |
| `R` | Restart (on game over) |
| Escape | Close the game |
The player attacks automatically at the nearest enemy.

## Highlights

- `ObjectManager` owns all game objects through `std::unique_ptr`, so there is no manual `new`/`delete` (RAII)
- Objects are spawned and destroyed at the end of each update, so the object list is never modified while it is being iterated
- Templates and lambdas to create and query objects by type (`Spawn`, `ForEach`, `FindNearest`)

## Built With

- **Language:** C++
- **Library:** [raylib](https://www.raylib.com/)