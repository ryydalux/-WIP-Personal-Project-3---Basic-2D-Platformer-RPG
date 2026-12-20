#include "WindowManager.h"

WindowManager::WindowManager(SDL_Window* window) : window(window)
{
	SDL_GetWindowSize(this->window, &windowW, &windowH);

	availableResolutions = {"2560x1440", "1920x1080", "1280x720", "640x360"};

	std::ifstream fin; fin.open("UserSettings.txt");

	if (!fin)
	{
		fin.close();
		writeUserSettings();
	}
	else
		fin.close();

	readUserSettings();
	update();
}

SDL_Window* WindowManager::getWindow() { return window; }
int WindowManager::getWidth() { return windowW; }
int WindowManager::getHeight() { return windowH; }

std::string WindowManager::getResolution()
{
	std::string res = std::to_string(windowW) + "x" + std::to_string(windowH);
	return res;
}

bool WindowManager::checkFullscreen() { return isFullscreen; }
void WindowManager::setFullscreen(bool b) { isFullscreen = b; update(); }

void WindowManager::writeUserSettings()
{
	std::ofstream fou;

	fou.open("UserSettings.txt");

	fou << "Fullscreen = " << std::boolalpha << isFullscreen << "\nWidth = "  << windowW << "\nHeight = " << windowH;

	fou.close();
}

void WindowManager::readUserSettings()
{
	std::string currentRead;
	std::ifstream fin;

	fin.open("UserSettings.txt");

	while (fin >> currentRead) 
	{
		if (currentRead == "Fullscreen")
		{
			fin >> currentRead; fin >> currentRead;

			if (currentRead == "true")
				isFullscreen = true;
			else if (currentRead == "false")
				isFullscreen = false;
		}
		else if (currentRead == "Width")
		{
			fin >> currentRead; fin >> currentRead;
			windowW = stoi(currentRead);
		}
		else if (currentRead == "Height")
		{
			fin >> currentRead; fin >> currentRead;
			windowH = stoi(currentRead);
		}
	}

	fin.close();
}

void WindowManager::update()
{
	SDL_SetWindowFullscreen(window, isFullscreen);
	SDL_SetWindowSize(window, windowW, windowH);
	

	writeUserSettings(); //save settings after updating window
}

void WindowManager::setResolution(std::string resolution)
{
	std::string width{""};
	std::string height{""};
	char currentChar;
	bool xFound{ false }; //serves as a switch to read height

	for (int i{ 0 }; i < resolution.size(); i++)
	{
		currentChar = resolution[i];

		if (currentChar == 'x')
		{
			xFound = true;
			continue;
		}

		if (xFound == false)
			width += currentChar;
		else
			height += currentChar;
	}

	windowW = stoi(width);
	windowH = stoi(height);

	update();
}