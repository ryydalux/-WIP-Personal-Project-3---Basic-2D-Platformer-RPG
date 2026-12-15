#include "WindowManager.h"

WindowManager::WindowManager(SDL_Window* window) : window(window)
{
	bool WinResFetched = SDL_GetWindowSize(this->window, &windowW, &windowH);

	std::cout << "\n[WindowManager] Window's address: " << this->window;

	if (WinResFetched == true)
		std::cout << "\n[WindowManager] Window resolution's: " << windowW << "x" << windowH;
	else
		std::cout << "\n[WindowManager] Failed to obtain window's resolution upon creation. \nReason: " << SDL_GetError();

}

int WindowManager::getWidth() { return windowW; }
int WindowManager::getHeight() { return windowH; }