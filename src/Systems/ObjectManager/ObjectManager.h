#pragma once

#include "vector"
#include "memory"

#include "GameObject/GameObject.h"
#include "raymath.h"

class ObjectManager {
public:
	template <typename T, typename... Args>
	T* Spawn(Args&&... args) {
		auto obj = std::make_unique<T>(std::forward<Args>(args)...);
		T* raw = obj.get();
		pending.push_back(std::move(obj));
		return raw;
	}

	template <typename T, typename Func>
	void ForEach(Func&& func) {
		for (auto& obj : objects) {
			if (!obj->IsAlive()) continue;
			if (T* typed = dynamic_cast<T*>(obj.get())) {
				func(*typed);
			}
		}
	}

	template <typename T>
	T* FindNearest(Vector2 from, float maxRange) {
		T* nearest{ nullptr };
		float bestDistSqr{ maxRange * maxRange };

		ForEach<T>([&](T& candidate) {
			const float distSqr{ Vector2DistanceSqr(from, candidate.GetPosition()) };
			if (distSqr < bestDistSqr) {
				bestDistSqr = distSqr;
				nearest = &candidate;
			}
			});
		return nearest;
	}

	void Update(float deltaTime);
	void Draw() const;
	void Clear();
private:
	std::vector<std::unique_ptr<GameObject>> objects;
	std::vector<std::unique_ptr<GameObject>> pending;
	void Flush();
};