#include "ObjectManager.h"

void ObjectManager::Update(float deltaTime) {
	for (auto& obj : objects) obj->Update(deltaTime);
	Flush();
}

void ObjectManager::Draw() const {
	for (const auto& obj : objects) obj->Draw();
}

void ObjectManager::Clear() {
	pending.clear();
	objects.clear();
}

void ObjectManager::Flush() {
	for (auto& newObj : pending) objects.push_back(std::move(newObj));
	pending.clear();

	std::erase_if(objects, [](const auto& obj) {return !obj->IsAlive();});
}