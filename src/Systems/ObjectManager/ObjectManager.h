#pragma once

#include "vector"
#include "memory"

#include "GameObject/GameObject.h"

class ObjectManager {
public:
	template <typename T, typename... Args>
	T* Spawn(Args&&... args) {
		auto obj = std::make_unique<T>(std::forward<Args>(args)...);
		T* raw = obj.get();
		pending.push_back(std::move(obj));
		return raw;
	}

	void Update(float deltaTime);
	void Draw() const;
	void Clear();
private:
	std::vector<std::unique_ptr<GameObject>> objects;
	std::vector<std::unique_ptr<GameObject>> pending;
	void Flush();
};