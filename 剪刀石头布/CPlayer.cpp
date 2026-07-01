#include "CPlayer.h"

CPlayer::CPlayer(string name):m_name(name){}



string CPlayer::getName()
{
	return m_name;
}

int CPlayer::getSkill()
{
	return m_skill;
}

void CPlayer::inSkill(int skill)
{
	m_skill = skill;
}

