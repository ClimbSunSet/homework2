// Magician

#include "Magician.h"
#include <iostream>
using namespace std;

Magician::Magician(string nickname) : Player(nickname)
{
	job_name = "마법사";
	HP = 95;
	MP = 150;
	power = 30;
	defence = 5;
	accuracy = 25;
	speed = 13;
}

void Magician::attack()
{
	cout << "불 마법을 발사했습니다!";
}