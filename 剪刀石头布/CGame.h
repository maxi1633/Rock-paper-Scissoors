#pragma once
#include "CComputerPlayer.h"
#include "CPersonPlayer.h"
#include "CVip.h"
#include<cmath>

class CGame
{
private:
	CPlayer* m_players[2];
	int perScore;
	int comScore;
public:
	CGame(string name1, int age, string name2, string devicetype);
	CGame(string nameA, int ageA, string nameB, int ageB);
	CGame(string vipName, int vipAge, int vipLv, string otherName, int otherAge, bool isComputer);
	void gameProcess3();
	void judge();
	~CGame();
};

