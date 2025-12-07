#pragma once

#include <map>
#include <string>

#include <SDL3/SDL_render.h>

class AssetManager {
  public:
    AssetManager() = default;
    ~AssetManager();

    SDL_Texture* GetOrCreateTexture(const std::string& filepath);
    SDL_Texture* GetTexture(const std::string& texture_name) const;

    bool RemoveTexture(const char* texture_name);

  private:
    std::map<std::string, SDL_Texture*> texture_assets_;
};
