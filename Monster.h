#pragma once
#include"World.h"
#include"Actor.h"
class AMonster:public AActor
{
public:
	AMonster();
	~AMonster();
	void Move();
	void Atk();
	void Die();
	int gold;


};

