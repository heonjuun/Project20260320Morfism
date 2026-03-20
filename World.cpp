#include "World.h"

UWorld::UWorld() //목록 초기화
	:playercount(0),goblinCount(0),slimeCount(0),wildpigCount(0)
	,players(nullptr),goblins(nullptr),slimes(nullptr),wildpigs(nullptr)
{

}

UWorld::~UWorld()
{

}

void UWorld::gotoxy()
{
	//int x;
	//int y;
}
