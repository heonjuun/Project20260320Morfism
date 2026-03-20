#include "Gobline.h"
#include "Monster.h"
#include<iostream>

MGobline::MGobline()
{
}

MGobline::~MGobline()
{
}

void MGobline::Move()
{
	std::cout << "goblin::";
	AActor::Move();
	

}

