#include "Engine.h"
#include"World.h"

UEngine::UEngine()
{
	Initialize();
}

UEngine::~UEngine()
{
	Terminate();
}

void UEngine::Initialize()
{
	world = new UWorld();
	bIsRunning = true;
}

void UEngine::Run()
{
	while (bIsRunning)
	{
		Input();
		Tick();
		Render();
	}

}

void UEngine::Terminate()
{
	delete world;
	world = nullptr;
}

void UEngine::Input()
{
}

void UEngine::Tick()
{
}

void UEngine::Render()
{
}
