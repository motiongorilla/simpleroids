#pragma once

#include "Actors/Actor.h"
#include "AssetManager.h"

#include <SDL3/SDL_render.h>
#include <SDL3/SDL_video.h>
#include <vector>

class SpriteComponent;
class Game {
public:
    Game();
    ~Game();

    bool Initialize();
    void Run();

    bool AddActor(Actor* actor);
    bool RemoveActor(Actor* actor);

    AssetManager& GetAssetManager() { return asset_manager_; };
    SDL_Renderer* GetRenderer() const { return game_renderer_; }
private:
    void ProcessInput();
    void UpdateData();
    void RenderGame();

    void LoadAssets();

    void LoadData();

    AssetManager asset_manager_;

    bool is_running_;
    int ticks_elapsed_;

    bool actors_updating_;

    SDL_Window* game_window_;
    SDL_Renderer* game_renderer_;

    float win_width_ = 1024.f;
    float win_height_ = 1024.f;

    std::vector<Actor*> game_actors_;
    std::vector<Actor*> pending_actors_;
    std::vector<SpriteComponent*> game_sprites_;
};
