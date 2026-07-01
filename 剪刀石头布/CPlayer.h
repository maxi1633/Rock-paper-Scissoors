#pragma once
#include<iostream>
using namespace std;
#include <string>
class CPlayer
{
private:
	string m_name;
	int m_skill;
public:
	CPlayer(string name);//初始话姓名
	virtual void DoShow()=0;//显示函数-->继承给子类使用有差异，实行多态
	string getName();
	int getSkill();
	virtual void setSkill()=0;
	void inSkill(int skill);
	virtual ~CPlayer() = default;//default之后1不用写cpp实现2.编译器禁止调用这个析构
};

