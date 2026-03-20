#include<iostream>
#include"World.h"
#include"Player.h"
#include"Gobline.h"
#include"Slime.h"
#include"WildPig.h"
#include"Monster.h"
#include <cstdlib>
#include <ctime>
#include<vector>
using namespace std;
//world
// world->player, monster
//monster->00,00,00
//move atk , gold
//c언어에서 주로하는방법 c++은 inline 함수 
#define SAFE_DELETS(object)
//srand((unsigned int)time(NULL));
int main()
{
	//[][][]->[][][][]
	// 
	//STL Container
	//TArray<AActor*>
	// 언리얼엔진에서 표기하는 방식
	std::vector<AActor*> Actors;

	Actors.push_back(new MSlime());
	Actors.push_back(new MWildPig());
	Actors.push_back(new MGobline());
	Actors.push_back(new APlayer());
	


	for (int i = 0; i < Actors.size(); i++)
	{
		Actors[i]->Move();
	}

	for (auto& Actor : Actors)
	{
		delete Actor;
	}
	

	//for (AActor* Actor : Actors)
	//{

	//}
	


	//AMonster* Monster1 = new MWildPig(); //(선언부모->사용할 자식의 부모인것) (사용할 이름)=(생성) (사용할자식)
	











		//AMonster* Monster[100];
	//Monster[0] = new MSlime();
	//Monster[1] = new MWildPig();
	//Monster[2] = new MWildPig();

	//AActor* actors[100];
	//actors[0] = new APlayer();
	//actors[1] = new MSlime();
	//actors[2] = new MWildPig();
	//actors[3] = new MGobline();

	////모든 액터 이동 기능 
	//for (int i = 0; i < 4; i++)
	//{
	//	actors[i]->Move();
	//}





	//AActor MyActor;
	//MyActor.Move();
	//랜덤으로
	//int goRandom = rand()% 3 + 2;
	//int boarRandom = rand()% 10+5;
	//int slimeRandom = rand()% 17+3;

	//MGobline* goblins =new MGobline[goRandom];
	//MWildPig* wildBoars= new MWildPig[boarRandom];
	//MSlime* slimes = new MSlime[slimeRandom];


	//for (int i = 0;  i < boarRandom; i++)
	//{
	//	wildBoars[i].Move();
	//}

	//for (int i = 0; i < goRandom; i++)
	//{
	//	goblins[i].Move();
	//}

	//for (int i = 0;i < slimeRandom; i++)
	//{
	//	slimes[i].Move();
	//}


	//delete[]goblins;
	//delete[]slimes;
	//delete[]wildBoars;

	
	
	
	//UEngine* myEngine = new UEngine();
	//myEngine->Run();
	//delete myEngine;

	//APlayer* Myplayer=new APlayer();//memory leak
	//delete myplayer

	/*APlayer player;
	player.Move();*/

	//MGobline gobline;
	//gobline.Move();

	//MSlime slime;
	//slime.Move();

	//MWildPig wildpig;
	//wildpig.Move();



	return 0;
}
