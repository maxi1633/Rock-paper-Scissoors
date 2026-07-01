#pragma once
#include"CPlayer.h"
#include<cstdlib>
#include<ctime>
class CComputerPlayer:public CPlayer
{
private:
	string m_deviceType;
public:
	CComputerPlayer(string name, string deviceType);
	void DoShow()override;
	string getDeviceType();
	void setSkill()override;
};

