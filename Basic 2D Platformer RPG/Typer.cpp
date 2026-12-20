#include "Typer.h"

Typer::Typer(SDL_Renderer* renderer) : renderer(renderer)
{

	typerDB =
	{
		//Capital Letters
		{TyperID::A, {IMG_LoadTexture(renderer, "Assets\\Typer\\capital_A.png"), 5}},
		{TyperID::B, {IMG_LoadTexture(renderer, "Assets\\Typer\\capital_B.png"), 5}},
		{TyperID::C, {IMG_LoadTexture(renderer, "Assets\\Typer\\capital_C.png"), 5}},
		{TyperID::D, {IMG_LoadTexture(renderer, "Assets\\Typer\\capital_D.png"), 5}},
		{TyperID::E,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_E.png"), 5}},
		{TyperID::F,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_F.png"), 5}},
		{TyperID::G,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_G.png"), 5}},
		{TyperID::H,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_H.png"), 5}},
		{TyperID::I,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_I.png"), 4}},
		{TyperID::J,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_J.png"), 5}},
		{TyperID::K,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_K.png"), 5}},
		{TyperID::L,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_L.png"), 4}},
		{TyperID::M,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_M.png"), 6}},
		{TyperID::N,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_N.png"), 6}},
		{TyperID::O,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_O.png"), 6}},
		{TyperID::P,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_P.png"), 5}},
		{TyperID::Q,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_Q.png"), 6}},
		{TyperID::R,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_R.png"), 5}},
		{TyperID::S,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_S.png"), 5}},
		{TyperID::T,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_T.png"), 6}},
		{TyperID::U,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_U.png"), 6}},
		{TyperID::V,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_V.png"), 6}},
		{TyperID::W,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_W.png"), 6}},
		{TyperID::X,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_X.png"), 6}},
		{TyperID::Y,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_Y.png"), 6}},
		{TyperID::Z,{ IMG_LoadTexture(renderer, "Assets\\Typer\\capital_Z.png"), 5}},

		//Lowercase Letters
		{TyperID::a,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_a.png"), 5}},
		{TyperID::b,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_b.png"), 5}},
		{TyperID::c,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_c.png"), 5}},
		{TyperID::d,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_d.png"), 5}},
		{TyperID::e,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_e.png"), 5}},
		{TyperID::f,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_f.png"), 5}},
		{TyperID::g,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_g.png"), 5}},
		{TyperID::h,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_h.png"), 5}},
		{TyperID::i,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_i.png"), 2}},
		{TyperID::j,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_j.png"), 4}},
		{TyperID::k,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_k.png"), 5}},
		{TyperID::l,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_l.png"), 2}},
		{TyperID::m,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_m.png"), 6}},
		{TyperID::n,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_n.png"), 5}},
		{TyperID::o,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_o.png"), 6}},
		{TyperID::p,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_p.png"), 5}},
		{TyperID::q,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_q.png"), 5}},
		{TyperID::r,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_r.png"), 4}},
		{TyperID::s,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_s.png"), 5}},
		{TyperID::t,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_t.png"), 4}},
		{TyperID::u,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_u.png"), 5}},
		{TyperID::v,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_v.png"), 6}},
		{TyperID::w,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_w.png"), 6}},
		{TyperID::x,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_x.png"), 6}},
		{TyperID::y,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_y.png"), 5}},
		{TyperID::z,{ IMG_LoadTexture(renderer, "Assets\\Typer\\lowercase_z.png"), 5}},

		//Numbers
		{TyperID::zero,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_zero.png"), 5}},
		{TyperID::one,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_one.png"), 4}},
		{TyperID::two,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_two.png"), 5}},
		{TyperID::three,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_three.png"), 5}},
		{TyperID::four,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_four.png"), 5}},
		{TyperID::five,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_five.png"), 5}},
		{TyperID::six,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_six.png"), 5}},
		{TyperID::seven,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_seven.png"), 5}},
		{TyperID::eight,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_eight.png"), 5}},
		{TyperID::nine,{ IMG_LoadTexture(renderer, "Assets\\Typer\\number_nine.png"), 5}},


		//Symbols
		{TyperID::whiteSpace, {IMG_LoadTexture(renderer, "Assets\\Typer\\symbol_whiteSpace.png"), 2}},
		{TyperID::exclamationMark,{ IMG_LoadTexture(renderer, "Assets\\Typer\\symbol_exclamationMark.png"), 2 }},
		{TyperID::questionMark,{ IMG_LoadTexture(renderer, "Assets\\Typer\\symbol_questionMark.png"), 4 }},
		{TyperID::period,{ IMG_LoadTexture(renderer, "Assets\\Typer\\symbol_period.png"), 2 }},
		{TyperID::comma,{  IMG_LoadTexture(renderer, "Assets\\Typer\\symbol_comma.png"), 3 }},
		{TyperID::column,{IMG_LoadTexture(renderer, "Assets\\Typer\\symbol_column.png"), 2 }},
	};
}

void Typer::type(std::string input)
{
	int xCoord{ 0 }; //to move dRect onto outputTexture
	char currentChar; 
	TyperID ID; 
	bool changeColor; 
	SDL_FRect dRect = { xCoord, 0, 0, 6 }; //destRect for outputTexture #Note: width will be adjusted as we read each character
	SDL_Texture* charTexture;
	bool readOnly; //tells readChar to not perform any action if symbol operator is read

	//convert string into c-string
	std::vector<char> charArray;

	for (char check : input)
		charArray.push_back(check);
		
	//Calculate length for outputTexture 
	int outputWidth{0};

	for (int i{ 0 }; i < charArray.size(); i++)
	{
		currentChar = charArray[i];
		readOnly = true;

		readChar(ID, charArray, i, currentChar, readOnly, changeColor); 

		if (readOnly == true)
			outputWidth += getCharLength(ID);
	}
	
	readOnly = false;

	SDL_Texture* outputTexture = SDL_CreateTexture(renderer, SDL_PIXELFORMAT_RGBA8888, SDL_TEXTUREACCESS_TARGET, outputWidth, 6); //default char sprite height is 6px. Width will be incremeted as we read charArray

	//draw characters on texture + increment it's width
	SDL_SetRenderTarget(renderer, outputTexture);
	SDL_RenderClear(renderer); //clear renderer before printing new string in case gpu decides to use a previous memory address that has unwiped texture data

	for (int i{ 0 }; i < charArray.size(); i++)
	{
		if (i > charArray.size())
			break;

		currentChar = charArray[i];
		changeColor = false;
		
		readChar(ID, charArray, i, currentChar, readOnly, changeColor);

		if (changeColor == true)
			continue;

		charTexture = getChar(ID);
		dRect.w = getCharLength(ID);
	
		applyColor(charTexture);
		bool success = SDL_RenderTexture(renderer, charTexture, NULL, &dRect);

		xCoord += getCharLength(ID);
		dRect.x = xCoord;

	
	}

	//Draw output on screen
	destRect.w = outputTexture->w;
	destRect.h = outputTexture->h;

	
	SDL_SetRenderTarget(renderer, NULL);
	SDL_SetTextureScaleMode(outputTexture, SDL_SCALEMODE_NEAREST);
	SDL_RenderTexture(renderer, outputTexture, NULL, &destRect);
	SDL_DestroyTexture(outputTexture);
}

SDL_Texture* Typer::getChar(TyperID ID) 
{ 
	typerChar c{ typerDB[ID] };
	return c.texture;
}

float Typer::getCharLength(TyperID ID)
{
	typerChar c{ typerDB[ID] };
	return c.length;
}

void Typer::setDestRect(float x, float y) { destRect.x = x; destRect.y = y; }

void Typer::setColor(typerColor color)
{
	switch (color)
	{
	case typerColor::white:
		currentColor = typerColor::white;
		break;
	case typerColor::black:
		currentColor = typerColor::black;
		break;
	case typerColor::gray:
		currentColor = typerColor::gray;
		break;
	case typerColor::green:
		currentColor = typerColor::green;
		break;
	case typerColor::blue:
		currentColor = typerColor::blue;
		break;
	case typerColor::purple:
		currentColor = typerColor::purple;
		break;
	case typerColor::yellow:
		currentColor = typerColor::yellow;
		break;
	case typerColor::red:
		currentColor = typerColor::red;
		break;
	case typerColor::copper:
		currentColor = typerColor::copper;
		break;
	case typerColor::silver:
		currentColor = typerColor::silver;
		break;
	case typerColor::gold:
		currentColor = typerColor::gold;
		break;

	}

	

}

void Typer::applyColor(SDL_Texture* texture)
{
	switch (currentColor)
	{
	case typerColor::white:
		SDL_SetTextureColorMod(texture, 255, 255, 255);
		break;
	case typerColor::black:
		SDL_SetTextureColorMod(texture, 0, 0, 0);
		break;
	case typerColor::gray:
		SDL_SetTextureColorMod(texture, 200, 200, 200);
		break;
	case typerColor::green:
		SDL_SetTextureColorMod(texture, 0, 255, 0);
		break;
	case typerColor::blue:
		SDL_SetTextureColorMod(texture, 0, 0, 255);
		break;
	case typerColor::purple:
		SDL_SetTextureColorMod(texture, 128, 0, 128);
		break;
	case typerColor::yellow:
		SDL_SetTextureColorMod(texture, 255, 255, 0);
		break;
	case typerColor::red:
		SDL_SetTextureColorMod(texture, 255, 0, 0);
		break;
	case typerColor::copper:
		SDL_SetTextureColorMod(texture, 184, 115, 51);
		break;
	case typerColor::silver:
		SDL_SetTextureColorMod(texture, 192, 192, 192);
		break;
	case typerColor::gold:
		SDL_SetTextureColorMod(texture, 255, 215, 0);
		break;
	}
}

int Typer::getPixelWidth(std::string s)
{
	int pixelWidth{0};
	std::vector<char> charArray;
	int currentChar;
	TyperID ID;
	bool changeColor{ false };
	bool readOnly{ true };

	for (char check : s)
		charArray.push_back(check);

	for (int i{ 0 }; i < charArray.size(); i++)
	{
		currentChar = charArray[i];

		readChar(ID, charArray, i, currentChar, readOnly, changeColor);
		pixelWidth += getCharLength(ID);
	}

	return pixelWidth;
}

SDL_FRect Typer::getDestRect() { return destRect; }



void Typer::readChar(TyperID& ID, std::vector<char>& charArray, int& i, char currentChar, bool& readOnly, bool& changeColor) // '#' = Change color, '@' = Adjust size, '~' = Newline
{
	std::string colorRead{""};
	typerColor toApply; //leave uninitialzed bc I want error msg if color is invalid
	int toSkip{ 0 };  //indexes to skip after changing color

	switch (currentChar)
	{
	//Symbol Operators
	case '#': 
		changeColor = true;

		for (int j{ i+1 }; j < charArray.size(); j++)
		{
			if (charArray[j] == ' ' || charArray[j] == '!' || charArray[j] == '?' || charArray[j] == '.' || charArray[j] == ',' || charArray[j] == ':')
				break;
			else
			{
				colorRead += charArray[j];
				toSkip++;
			}
		}

		if (readOnly == true) //do not change color
		{
			i += toSkip;
			changeColor = false;
			readOnly = false; //reason: to prevent outputWidth to increment when reading symbol operator (check loop logic)
			break;
		}

		if (colorRead == "white" || colorRead == "WHITE")
			toApply = typerColor::white;
		else if (colorRead == "black" || colorRead == "BLACK")
			toApply = typerColor::black;
		else if (colorRead == "gray" || colorRead == "GRAY")
			toApply = typerColor::gray;
		else if (colorRead == "green" || colorRead == "GREEN")
			toApply = typerColor::green;
		else if (colorRead == "blue" || colorRead == "BLUE")
			toApply = typerColor::blue;
		else if (colorRead == "purple" || colorRead == "PURPLE")
			toApply = typerColor::purple;
		else if (colorRead == "yellow" || colorRead == "YELLOW")
			toApply = typerColor::yellow;
		else if (colorRead == "red" || colorRead == "RED")
			toApply = typerColor::red;
		else if (colorRead == "copper" || colorRead == "COPPER")
			toApply = typerColor::copper;
		else if (colorRead == "silver" || colorRead == "SILVER")
			toApply = typerColor::silver;
		else if (colorRead == "gold" || colorRead == "GOLD")
			toApply = typerColor::gold;
		else
			std::cout << "\n[Typer.readChar] Invalid color";

		setColor(toApply);
		i += toSkip;
		break;

	//Capital letters
	case 'A':
		ID = TyperID::A;
		break;
	case 'B':
		ID = TyperID::B;
		break;
	case 'C':
		ID = TyperID::C;
		break;
	case 'D':
		ID = TyperID::D;
		break;
	case 'E':
		ID = TyperID::E;
		break;
	case 'F':
		ID = TyperID::F;
		break;
	case 'G':
		ID = TyperID::G;
		break;
	case 'H':
		ID = TyperID::H;
		break;
	case 'I':
		ID = TyperID::I;
		break;
	case 'J':
		ID = TyperID::J;
		break;
	case 'K':
		ID = TyperID::K;
		break;
	case 'L':
		ID = TyperID::L;
		break;
	case 'M':
		ID = TyperID::M;
		break;
	case 'N':
		ID = TyperID::N;
		break;
	case 'O':
		ID = TyperID::O;
		break;
	case 'P':
		ID = TyperID::P;
		break;
	case 'Q':
		ID = TyperID::Q;
		break;
	case 'R':
		ID = TyperID::R;
		break;
	case 'S':
		ID = TyperID::S;
		break;
	case 'T':
		ID = TyperID::T;
		break;
	case 'U':
		ID = TyperID::U;
		break;
	case 'V':
		ID = TyperID::V;
		break;
	case 'W':
		ID = TyperID::W;
		break;
	case 'X':
		ID = TyperID::X;
		break;
	case 'Y':
		ID = TyperID::Y;
		break;
	case 'Z':
		ID = TyperID::Z;
		break;


	//Lowercase letters
	case 'a':
		ID = TyperID::a;
		break;
	case 'b':
		ID = TyperID::b;
		break;
	case 'c':
		ID = TyperID::c;
		break;
	case 'd':
		ID = TyperID::d;
		break;
	case'e':
		ID = TyperID::e;
		break;
	case 'f':
		ID = TyperID::f;
		break;
	case 'g':
		ID = TyperID::g;
		break;
	case 'h':
		ID = TyperID::h;
		break;
	case 'i':
		ID = TyperID::i;
		break;
	case 'j':
		ID = TyperID::j;
		break;
	case 'k':
		ID = TyperID::k;
		break;
	case 'l':
		ID = TyperID::l;
		break;
	case 'm':
		ID = TyperID::m;
		break;
	case 'n':
		ID = TyperID::n;
		break;
	case 'o':
		ID = TyperID::o;
		break;
	case 'p':
		ID = TyperID::p;
		break;
	case 'q':
		ID = TyperID::q;
		break;
	case 'r':
		ID = TyperID::r;
		break;
	case 's':
		ID = TyperID::s;
		break;
	case 't':
		ID = TyperID::t;
		break;
	case 'u':
		ID = TyperID::u;
		break;
	case 'v':
		ID = TyperID::v;
		break;
	case 'w':
		ID = TyperID::w;
		break;
	case 'x':
		ID = TyperID::x;
		break;
	case 'y':
		ID = TyperID::y;
		break;
	case 'z':
		ID = TyperID::z;
		break;
	
	
	//Numbers
	case '0':
		ID = TyperID::zero;
		break;
	case '1':
		ID = TyperID::one;
		break;
	case '2':
		ID = TyperID::two;
		break;
	case '3':
		ID = TyperID::three;
		break;
	case '4':
		ID = TyperID::four;
		break;
	case '5':
		ID = TyperID::five;
		break;
	case '6':
		ID = TyperID::six;
		break;
	case '7':
		ID = TyperID::seven;
		break;
	case '8':
		ID = TyperID::eight;
		break;
	case '9':
		ID = TyperID::nine;
		break;

	
	//Symbols
	case ' ':
		ID = TyperID::whiteSpace;
		break;
	case '!':
		ID = TyperID::exclamationMark;
		break;
	case '?':
		ID = TyperID::questionMark;
		break;
	case '.':
		ID = TyperID::period;
		break;
	case ',':
		ID = TyperID::comma;
		break;
	case ':':
		ID = TyperID::column;
		break;






	}
}

//notes: passed charArray to readChar in case it spots a symbol operator and needs to read the next character