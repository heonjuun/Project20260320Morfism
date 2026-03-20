#pragma once
#include"Monster.h"
class MWildPig:public AMonster
{
public:
	MWildPig();
	~MWildPig();
	void Move();
	int X;
	int Y;
};

