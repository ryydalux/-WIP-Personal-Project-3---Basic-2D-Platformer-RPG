#include "UserInterface.h"


CheckBox::CheckBox(float x, float y, bool checked, AssetManager& asset, RenderManager& render, Typer& typer) : asset(asset), render(render), typer(typer)
{	
	destRect.x = x; destRect.y = y; destRect.w = 16; destRect.h = 16; isChecked = checked;
	updateTexture();
}

bool CheckBox::changeState() { isChecked = !isChecked; updateTexture(); return isChecked; }

void CheckBox::updateTexture() 
{
	if (isChecked == true)
		currentTexture = asset.getTexture(assetID::checkedBox);
	else
		currentTexture = asset.getTexture(assetID::uncheckedBox);
}

void CheckBox::draw() { render.renderTexture(currentTexture, destRect); }

void CheckBox::drawName(std::string name)
{
	int xOffset = typer.getPixelWidth(name);
	xOffset += 5; //spacing between text and box
	typer.setDestRect(destRect.x - xOffset, destRect.y +4); 
	typer.type(name);
}