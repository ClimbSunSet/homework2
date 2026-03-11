// warrior.cpp

#include "warrior.h"
#include <iostream>
using namespace std;

Warrior::Warrior(string nickname) : Player(nickname)
{
	job_name = "전사";
	HP = 135;
	MP = 50;
	power = 25;
	defence = 20;
	accuracy = 10;
	speed = 8;
}

void Warrior::attack() // virtual void attack()=0 재정의!
{
	cout << "검을 휘두릅니다!" << endl;
}