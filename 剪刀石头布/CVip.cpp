#include "CVip.h"

CVip::CVip(string name, int age, int level) :CPersonPlayer(name, age), m_level(level)
{
	cout << "=====================" << endl;
	cout << "欢迎尊贵vip用户登场！" << endl;
	cout << "=====================" <<'\n' << endl;
}

void CVip::DoShow()
{
	cout << "!vip玩家!：" << getName() << ",年龄：" << getAge() << ",技能：" << getSkill() << endl;
}

