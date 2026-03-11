// archer.cpp

#include "archer.h"
#include <iostream>
using namespace std;

Archer::Archer(string nickname) : Player(nickname)
{
	job_name = "궁수";
	HP = 100;
	MP = 90;
	power = 17;
	defence = 6;
	accuracy = 35;
	speed = 15;
}

void Archer::attack()
{
	cout << "활로 화살을 쏘았습니다!";
}