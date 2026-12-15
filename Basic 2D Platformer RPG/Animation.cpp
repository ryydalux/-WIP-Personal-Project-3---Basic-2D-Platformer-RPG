#include "Animation.h"

Animation::Animation() {}
Animation::Animation(SDL_Texture* spriteSheet, animationType type, int amountFrames, float sRectW, float sRectH) : 
	spriteSheet(spriteSheet), type(type), amountFrames(amountFrames), sRectW(sRectW), sRectH(sRectH) {}

void Animation::update(float deltaTime)
{
	if (type == animationType::looping)
	{
		timeElapsed += deltaTime * animationSpeed;

		if (timeElapsed > currentFrame)
			currentFrame++;

		if (currentFrame > amountFrames)
			currentFrame = 1;

		if (timeElapsed > amountFrames)
			timeElapsed = 0;

		sRectY = (currentFrame - 1) * sRectH; //move to next sprite. -1 because else Y-coord will always point 1 sprite ahead
	}
	else if (type == animationType::once)
	{



	}
}

//how do you use delta time to slow down the cursor? its not the same logic as a moving background (ex: cloudsBG) x amount of pixel per second


//maybe we  need to figure out the amount of time we need to wait before printing the next sprite (delta time is the gameloop's virtual time). 
//currentFrame should be used as a landmark, a marker to indicate which frame we are on, not necessarly as a measurement of time.

//keep currentFrame an INT. make another value FLOAT, that keeps going up with deltaTime. and when it reaches an integer value (or smthn idk), increment currentFrame