#include "CGame.h"



void show(CPlayer& p)
{
	p.DoShow();
}

CGame::CGame(string name1, int age, string name2, string devicetype) //电脑vs玩家
{
	perScore = 0;
	comScore = 0;
	m_players[0] =new CPersonPlayer(name1, age);
	m_players[1] = new CComputerPlayer(name2, devicetype);//前面申请了两个指针，在玩家选择后指向程序所申请的内存，可以想象成在玩家选择好模式后找仓位
}


CGame::CGame(string nameA, int ageA, string nameB, int ageB)//玩家vs玩家
{
	perScore = 0;
	comScore = 0;
	m_players[0] = new CPersonPlayer(nameA, ageA);
	m_players[1] = new CPersonPlayer(nameB, ageB);
}


CGame::CGame(string vipName, int vipAge, int vipLv, string otherName, int otherAge, bool isComputer)
{
	perScore = 0;
	comScore = 0;
	m_players[0] = new CVip(vipName, vipAge, vipLv);
	if (isComputer)
	{
		// 对手是电脑
		m_players[1] = new CComputerPlayer(otherName, "PC");
	}
	else
	{
		// 对手是普通真人
		m_players[1] = new CPersonPlayer(otherName, otherAge);
	}
}

void CGame::gameProcess3()
{
	cout << "------三局两胜------" << endl;
	while (perScore < 2 && comScore < 2)
	{
		m_players[0]->setSkill();
		m_players[1]->setSkill();
		show(*m_players[0]);
		show(*m_players[1]);
		judge();
		cout << '\n';
	}
	if (perScore == 2)
	{
		cout << "赢家是：" << m_players[0]->getName() << endl;
	}
	else
	{
		cout << "赢家是：" << m_players[1]->getName() << endl;
	}
}


void CGame::judge()
{
	int temple = m_players[0]->getSkill() - m_players[1]->getSkill();
	if (temple == 0)
	{
		cout << "平局" << endl;
	}
	else if (temple == -2 || temple == 1)
	{
		cout << m_players[0]->getName()<< "赢" << endl;
		perScore++;
	}
	else
	{
		cout << m_players[1]->getName() << "赢" << endl;
		comScore++;
	}

}

CGame::~CGame()
{
	delete m_players[0];
	delete m_players[1];
	m_players[0] = nullptr;//delete完后 p1 p2成野指针了一定要记得置空
	m_players[1] = nullptr;
}