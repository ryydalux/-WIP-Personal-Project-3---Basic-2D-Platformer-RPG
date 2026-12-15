#pragma once
#include <SDL3/SDL_video.h>
#include <iostream>

class WindowManager
{
public:

	WindowManager(SDL_Window* window); //creates window obj, also checks current window's resolution (H/L) and stores it

	int getWidth();
	int getHeight();

private:

	SDL_Window* window; //stores window's pointer

	int windowW{ 0 };
	int windowH{ 0 };


};