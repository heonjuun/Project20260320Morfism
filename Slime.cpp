#include "Slime.h"
#include<iostream>

MSlime::MSlime()
{
}

MSlime::~MSlime()
{
}

void MSlime::Move()
{
	std::cout << "slime::";
	__super::Move();
}
