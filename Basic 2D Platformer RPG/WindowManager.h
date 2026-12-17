#pragma once
#include <SDL3/SDL.h>
#include <SDL3/SDL_video.h>
#include <iostream>
#include <string>
#include <fstream>
#include <vector>

class WindowManager
{
public:

	WindowManager(SDL_Window* window); //creates window obj, also checks current window's resolution (H/L) and stores it

	int getWidth();
	int getHeight();
	std::string getResolution();
	void update(); //updates the window by applying userSettings

	bool checkFullscreen();
	void setFullscreen(bool b);
	void setResolution(std::string resolution); //takes in resolution string and applies values to windowW and windowH

	void checkUserSettings(); //checks if userSettings.txt exists

	std::vector<std::string> availableResolutions;

private:

	SDL_Window* window; //stores window's pointer

	int windowW{ 1920 };
	int windowH{ 1080 };
	bool isFullscreen{ false };
	


	void writeUserSettings(); //used to write current userSettings (also used when launching program for first time)
	void readUserSettings(); //reads from userSettings.txt and assigns values to class members


};

//Supported resolutions (considering virtual res is 640x360): 1920x1080, 1280x720, 640x360, 2560x1440,