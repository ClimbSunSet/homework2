// warrior.h

#pragma once
#include "player.h"
class Warrior : public Player // Warrior는 Player를 상속받는다.
{
public:

	Warrior(string nickname); // 전사 생성자


	void attack() override; // Player에 있는 attack() 재정의
};
