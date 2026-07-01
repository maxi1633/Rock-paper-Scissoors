#include "CPersonPlayer.h"

CPersonPlayer::CPersonPlayer(string name, int age):CPlayer(name),m_age(age){}

void CPersonPlayer::DoShow()
{
	cout << "普通玩家：" << getName() << ",年龄：" << m_age << ",技能：" << getSkill() << endl;
}

int CPersonPlayer::getAge()
{
	return m_age;
}

void CPersonPlayer::setSkill()
{
	int num;
	cout <<getName()<< "输入技能（1~3）：";
	cin >> num;
	while (!judgeskill(num))
	{
		cout << "请求重新输入:";
		cin >> num;
	}
	inSkill(num);
}

int CPersonPlayer::judgeskill(int skill)
{
	if (skill > 0 && skill < 4)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}