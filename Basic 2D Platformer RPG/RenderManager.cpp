#include "RenderManager.h"

RenderManager::RenderManager(SDL_Renderer*& renderer, WindowManager& window) : renderer(renderer), window(window)
{
	std::cout << "\n[RenderManager] Renderer's address: " << this->renderer;

	SDL_SetRenderLogicalPresentation(this->renderer, 640, 360, SDL_LOGICAL_PRESENTATION_INTEGER_SCALE);
	

};

void RenderManager::clearFrame()
{
	SDL_RenderClear(renderer);
}

void RenderManager::presentFrame()
{
	SDL_RenderPresent(renderer);
}

void RenderManager::renderStaticBG(SDL_Texture* BG)
{
	SDL_SetTextureScaleMode(BG, SDL_SCALEMODE_NEAREST);
	SDL_RenderTexture(renderer, BG, NULL, NULL);
}

void RenderManager::renderScrollingBG(baseTexture baseT, float& Xpos, float speed, float& deltaTime)
{
	SDL_SetTextureScaleMode(baseT.texture, SDL_SCALEMODE_NEAREST);

	SDL_FRect DestRectA = { Xpos, 0, baseT.width, baseT.height };
	SDL_FRect DestRectB = { Xpos + baseT.width, 0, baseT.width, baseT.height };

	SDL_RenderTexture(renderer, baseT.texture, NULL, &DestRectA);
	SDL_RenderTexture(renderer, baseT.texture, NULL, &DestRectB);
	Xpos -= speed * deltaTime;

	if (Xpos <= (baseT.width * -1)) //reset when RectA is outside of screen
		Xpos = 0;
}

void RenderManager::renderTexture(SDL_Texture* texture, SDL_FRect destRect)
{
	SDL_SetTextureScaleMode(texture, SDL_SCALEMODE_NEAREST);
	SDL_RenderTexture(renderer, texture, NULL, &destRect);
}

void RenderManager::renderAnimation(Animation& animation, SDL_FRect destRect)
{
	SDL_FRect sRect = { animation.sRectX, animation.sRectY, animation.sRectW, animation.sRectH };

	SDL_SetTextureScaleMode(animation.spriteSheet, SDL_SCALEMODE_NEAREST);
	SDL_RenderTexture(renderer, animation.spriteSheet, &sRect, &destRect);
	
}