#pragma once
#include"CPlayer.h"
class CPersonPlayer:public CPlayer
{
private:
	int m_age;
public:
	CPersonPlayer(string name, int age);
	void DoShow()override;
	int getAge();
	void setSkill()override;
	int judgeskill(int skill);
};

