#include "WildPig.h"
#include<iostream>

MWildPig::MWildPig()
{
}

MWildPig::~MWildPig()
{
}
void MWildPig::Move()
{
	
	std::cout << "WildBoar::";
	__super::Move();
}

//void MWildPig::Move()
//{
//	  AActor::Move(); == __super::Move(); <- 같은 의미 재정의 하는함수 호출.
//}
