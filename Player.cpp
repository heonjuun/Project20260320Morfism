#include "Player.h"
#include "Actor.h"
#include<iostream>

APlayer::APlayer()
{	
	//int hp;
	//int moveSpeed;
}
APlayer::~APlayer()
{
}


void APlayer::Die()
{
	//__super::Die();부모클래스가 없으니까 에러
}

void APlayer::Atk()
{
}

void APlayer::collect()
{
}

void APlayer::Move()
{
	//AActor::move
	std::cout << "childplayer" << std::endl;
	//__super::Move();
}

