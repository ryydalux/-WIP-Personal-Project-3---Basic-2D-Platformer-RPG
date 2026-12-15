#pragma once
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include "WindowManager.h"
#include "AssetManager.h"
#include "Animation.h"

class RenderManager
{
public:

	RenderManager(SDL_Renderer*& renderer, WindowManager& window);

	void clearFrame();
	void presentFrame();

	void renderStaticBG(SDL_Texture* BG);
	void renderScrollingBG(baseTexture BG, float& Xpos, float speed, float& deltaTime); //speed = pixels per deltaTime

	void renderTexture(SDL_Texture* texture, SDL_FRect destRect); //renders a texture asset
	void renderAnimation(Animation& animation, SDL_FRect destRect);
	


private:

	SDL_Renderer* renderer;
	WindowManager& window;
	
	

};