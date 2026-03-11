// Thief.cpp

#include "thief.h"
#include <iostream>
using namespace std;

Thief::Thief(string nickname) : Player(nickname)
{
	job_name = "도적";
	HP = 105;
	MP = 100;
	power = 22;
	defence = 5;
	accuracy = 15;
	speed = 35;
}

void Thief::attack()
{
	cout << "단검을 휘둘렀습니다!";
}