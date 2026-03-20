#pragma once
class UWorld;
class UEngine
{
public:
	UEngine();
	~UEngine();

	void Initialize();
	void Run();
	void Terminate();
	void Input();
	void Tick();
	void Render();

	UWorld* world;
	bool bIsRunning;
};

