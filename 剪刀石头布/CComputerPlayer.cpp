#include "CComputerPlayer.h"

CComputerPlayer::CComputerPlayer(string name, string deviceType):CPlayer(name),m_deviceType(deviceType){}
void CComputerPlayer::DoShow()
{
	cout << "电脑玩家：" << getName() << ",设备类型:" << getDeviceType() << ",技能：" << getSkill() << endl;
}

string CComputerPlayer::getDeviceType()
{
	return m_deviceType;
}

void CComputerPlayer::setSkill()
{
	inSkill(rand()%3+1);
}
