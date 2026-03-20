#pragma once
#include"World.h"
#include"Actor.h"
class APlayer:public AActor
{
	public:
		APlayer();
		~APlayer();		

		void Die();
		void Atk();
		void collect();
		virtual void Move() ;

		int Gold;

		//void Drop();
		//void createCharacter();
};

