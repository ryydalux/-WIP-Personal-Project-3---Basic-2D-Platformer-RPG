#pragma once

enum class gameState
{
	mainMenu,


	quit,
};

void calculateDeltaT(Uint64& lastTick, Uint64& currentTick, float& deltaTime);

