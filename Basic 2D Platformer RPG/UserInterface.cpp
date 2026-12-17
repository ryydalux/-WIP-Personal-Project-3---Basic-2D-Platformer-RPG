#include "UserInterface.h"


//CheckBox ########################################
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

//DropDownMenu ###################################

DropDownMenu::DropDownMenu(float x, float y, std::string barSize, AssetManager& asset, RenderManager& render, WindowManager& window, Typer& typer) : barSize(barSize), asset(asset), render(render), window(window), typer(typer)
{
	barRect.x = x; barRect.y = y;

	if (barSize == "Resolution")
	{
		float textWidth = typer.getPixelWidth(window.getResolution());

		barRect.w = 60; barRect.h = 10;
		textRect = { barRect.x + 3, barRect.y + 2, textWidth, 6};
		nameRect.x = textRect.x - typer.getPixelWidth(barSize) - 8; nameRect.y = textRect.y;

		barTexture = asset.getTexture(assetID::dropDownBar_Resolution);
		slotTexture = asset.getTexture(assetID::dropDownSlot_Resolution);
		highlightTexture = asset.getTexture(assetID::dropDownHighlight_Resolution);
		
		for (std::string check : window.availableResolutions)
			slotsContent.push_back(check);
	}
	else
		std::cout << "\n[DropDownMenu] Invalid bar size specified.";
}

void DropDownMenu::drawBar()
{
	render.renderTexture(asset.getTexture(assetID::dropDownBar_Resolution), barRect);

	if (barSize == "Resolution")
	{
		typer.setDestRect(textRect.x, textRect.y);
		typer.type(window.getResolution());
	}
}

void DropDownMenu::drawBarName(std::string name)
{
	typer.setDestRect(nameRect.x, nameRect.y);
	typer.type(name);
}

void DropDownMenu::drawSlots()
{
	SDL_FRect slotRect = barRect; slotRect.y += 9; slotRect.w = 50;
	SDL_FRect textSlotRect = textRect; textSlotRect.y += 9; //6px height + 3px difference between slots

	for (int i{ 0 }; i < slotsContent.size(); i++)
	{
		render.renderTexture(slotTexture, slotRect);

		if (slotIndex == i)
			render.renderTexture(highlightTexture, slotRect);

		typer.setDestRect(textSlotRect.x, textSlotRect.y);
		typer.type(slotsContent[i]);

		slotRect.y += 9;
		textSlotRect.y += 9;
	}
}

bool DropDownMenu::getState() { return isOpen; }
void DropDownMenu::setState(bool b) { isOpen = b; }
void DropDownMenu::indexIncrement() { slotIndex++; if (slotIndex > slotsContent.size() - 1) slotIndex = slotsContent.size() - 1; }
void DropDownMenu::indexDecrement() { slotIndex--; if (slotIndex < 0) slotIndex = 0; }

std::string DropDownMenu::getContent() { return slotsContent[slotIndex]; }