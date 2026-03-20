#pragma once
#include "Engine.h"
class UWorld:public UEngine
{
public:
	UWorld();
	~UWorld();

	class APlayer* players;
	
	class MGobline* goblins;
	
	class MSlime* slimes;
	
	class WildPig* wildpigs;

	int playercount=0;
	int goblinCount = 0;
	int slimeCount = 0;
	int wildpigCount = 0;

	void gotoxy();
};

