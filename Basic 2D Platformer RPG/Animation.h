#pragma once
#include <iostream>
#include <SDL3/SDL.h>

enum class animationType //is it a looping animation or an animation we play only one time
{
	looping,
	once,
};

class Animation 
{
public:

	Animation();
	Animation(SDL_Texture* spriteSheet, animationType type, int amountFrames, float sRectW, float sRectH);

	void update(float deltaTime); //manages frame/coords/time 


	SDL_Texture* spriteSheet;
	animationType type;

	float animationSpeed{ 6.0f }; //used globally for all Animation obj
	int amountFrames;
	float timeElapsed{ 0 };
	int currentFrame{ 1 };

	float sRectX{ 0 };
	float sRectY{ 0 };
	float sRectW;
	float sRectH;
};