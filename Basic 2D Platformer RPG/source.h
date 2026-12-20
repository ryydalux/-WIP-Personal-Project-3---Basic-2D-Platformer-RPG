#pragma once

enum class gameState
{
	mainMenu,
	inGame,

	quit,
};

void calculateDeltaT(Uint64& lastTick, Uint64& currentTick, float& deltaTime);

