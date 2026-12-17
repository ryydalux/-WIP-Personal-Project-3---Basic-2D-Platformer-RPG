#pragma once
#include <iostream>
#include <unordered_map>
#include <vector>
#include "RenderManager.h"
#include "TyperID.h"


enum class typerColor
{
	white, //default
	black,

	gray,
	green,
	blue,
	purple,
	yellow,
	gold,
	red,
};

struct typerChar
{
	SDL_Texture* texture;
	float length;
};

class Typer
{
private:
	
	SDL_Renderer* renderer;

	typerColor currentColor{ typerColor::white };
	std::unordered_map<TyperID, typerChar> typerDB;
	int scale{ 1 }; //character scale upon rendering. 1 is the default 6px

	SDL_FRect destRect; //rectangle where the outputTexture will be printed on the screen

	SDL_Texture* getChar(TyperID ID); //used by type method. simply returns character asset from typerDB
	float getCharLength(TyperID ID);
	void readChar(TyperID& ID, std::vector<char>& charArray, int& i, char currentChar, bool& readOnly, bool& changeColor); //used by type method. main switch that reads the current char and changes the current TyperID value 
														  //if readChar flags a symbol operator -> enables a boolean -> if boolean is TRUE -> call method to perform action
	void applyColor(SDL_Texture* texture);

	
public:

	Typer(SDL_Renderer* renderer);

	void type(std::string input); //types a string, can change color by using # (ex: #y -> yellow) and change scale with @ (ex: @3 -> 3x scale)
	void setDestRect(float x, float y);
	void setColor(typerColor color); //changes currentColor
	int getPixelWidth(std::string s); //returns how many pixels wide the string is
	SDL_FRect getDestRect();


	//void item(itemID ID); checks item rarity and types item name with correct color
	//setDestRect(); set destRect coordinates and size





};

/*

TO FIX/THINK ABOUT: For the height all assets should have the same. however some characters are wider than others (letter 'o' might take 5px while letter 'l' takes 1-2 px.) how do we avoid having ankward spacing.
					I guess no choice but to go with strategy 1, and in the hashmap each letter will have its pixel width as an INT. if scale, must scale width and height aswell then. this means 
					method to type MUST ask scalesize (by default 1)
					-hashmap only needs to know texture and width. no need for height because we assume they all have a default height of 8 (can make textureHeight class member)

//IMPORTANT: 




Strategy 1: Create an asset for each letter, numbers, symbols (in different colors, the ones needed by the program). And then have logic handle which character to print and in what color
			Requires a lot of asset making, but once in place, logic should be straight forward to implement. Needless to say Typer will have its own asset database (to not clog assetManager)
			Possibly use SDL_SetTextureColorMod(texture, R, G, B); would allow to create a white alphabet and color it
			I guess coloring the texture wouldnt work for fonts, for example if a letter has a black outline, we dont want that to be colored. 
			-needs to be able to change color on demand, (for example lets use a symbol to mean "change color" and the letter that sits in the next index is the color like y for yellow, r for red, etc..)
			-create a currentColor variable, so the typer prints depending on that color. This is useful if i need to print an item's color depending on item.rarity. 
			example methods: -type.color(typerColor color) use enums as it is faster and safer than strings
							 -type.item(itemID ID) will check for rarity, change currentColor to it and then print the item's name.








Strategy 2 (abandoned): Create an alphabet spritesheet, one containg letters, one for numbers and one for symbols, in different colors (the ones needed). Logic will handle what type is char, then calculate sRect based off letter position in the 
            correct alphabet and in what color. 
			This is obviously more logic-dependant/intensive than strategy 1. 

			Abandoned: This strategy has one big issue, the typer class won't have any idea how wide a character is.
			-Note after implementing strat 1: I decided to make every sprite 6x6px so I think strat 2 couldve worked now.




*/