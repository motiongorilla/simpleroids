#pragma once

#include "../Components/Component.h"
#include "../Math.h"
#include <vector>

class Game;

class Actor {
public:
    Actor(Game* owner);
    virtual ~Actor();

    void Update(float delta_time);
    virtual void UpdateActor(float delta_time);

    Vector2 GetPosition() const { return position_; }
    float GetScale() const { return scale_; }
    float GetRotation() const { return rotation_; }

    void AddComponent(Component* component);
    void RemoveComponent(Component* component);
private:
    Game* owner_;

    Vector2 position_;
    float scale_;
    float rotation_;

    std::vector<Component*> actor_components_;
};
