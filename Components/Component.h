#pragma once

class Actor;

class Component {
public:
    Component(Actor* owner, int exec_order = 100);
    virtual ~Component();
private:
    int exec_order_;
    Actor* owner_;
};
