#pragma once
class AActor
{
public:
	AActor();
	~AActor();
private:
	int X;
	int Y;
public:
	int GetX();
	void setX(int addrX);
	int GetY();
	void setY(int addrY);


	virtual void Move();

	//virtual void BeginPlay();
	//virtual void Tick();
	//virtual void Render();

};

