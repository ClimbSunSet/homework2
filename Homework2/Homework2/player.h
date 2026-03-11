// player.h

#pragma once
#include <string>
using namespace std;

class Player {
public:
	Player(string nickname);

	virtual void attack() = 0; // Player 클래스에서는 attack()을 구현하지 않는다.
	                           // 대신 자식 클래스가 반드시 구현해야 한다.
	void printPlayerStatus();

	         // getter 함수
	string getJobName();
	string getNickname();
	int getLevel();
	int getHP();
	int getMP();
	int getPower();
	int getDefence();
	int getAccuracy();
	int getSpeed();


	      // setter 함수
	void setNickname(string nickname);
	void setHP(int HP);
	void setMP(int MP);
	void setPower(int Power);
	void setDefence(int Defence);
	void setAccuracy(int accuracy);
	void setSpeed(int speed);


protected:
	string job_name;
	string nickname;
	int level;
	int HP;
	int MP;
    int power;
	int defence;
	int accuracy;
	int speed;

};