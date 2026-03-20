#include "Actor.h"
#include<iostream>
AActor::AActor():X(0),Y(0)
{
	int X=0;
	int Y=0;
}

AActor::~AActor()
{
}

int AActor::GetX()
{
	return X;
}

void AActor::setX(int addrX)
{
	if (addrX < 0)
	{
		return;
	}
	X = addrX;
}

int AActor::GetY()
{
	return 0;
}

void AActor::setY(int addrY)
{
	if (addrY < 0)
	{
		return;
	}
	Y = addrY;
}

void AActor::Move()
{
	std::cout << "move" << std::endl;
}