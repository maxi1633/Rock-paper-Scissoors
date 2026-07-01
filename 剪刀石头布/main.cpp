#include "CComputerPlayer.h"
#include "CPersonPlayer.h"
#include "CGame.h"
int main()
{
	srand((unsigned int)time(NULL));
	int chance=0;
	cout << "---------#####猜拳游戏#####--------" << "\n";
	while (1)
	{
		cout << "       #####按1开始游戏#####" << "\n";
		cout << "       #####按2退出游戏#####" << "\n";
		cout << "请选择：";
		cin >> chance;
		cout << '\n';
		if (chance == 1)
		{
			int is_vip;
			cout << "是vip请输入1" << endl;
			cout << "是否为vip：";
			cin >> is_vip;
			cout << '\n';
			if (is_vip)
			{
				int mode;
				cout << "1.电脑对战" << '\n' << "2.双人模式" << '\n' << "请选择模式:";
				cin >> mode;
				cout << "\n";
				if (mode == 1)
				{
					// VIP VS 电脑
					string Vipname;
					int Vipage, Viplevel;
					cout << "请输入VIP昵称、年龄、VIP等级：";
					cin >> Vipname >> Vipage >> Viplevel;
					CGame g1(Vipname, Vipage, Viplevel, "AlphaCome",0,1);
					cout << "=======剪刀、石头、布=======" << '\n' << "1.剪刀 2.石头 3.布" << '\n' << endl;
					g1.gameProcess3();
				}
				else if (mode == 2)
				{
					// VIP VS 普通真人玩家
					string Vipname, p2;
					int Vipage, Viplevel, age2;
					cout << "请输入VIP昵称、年龄、VIP等级：";
					cin >> Vipname >> Vipage >> Viplevel;
					cout << "请输入玩家2的昵称、年龄：";
					cin >> p2 >> age2;
					// 调用重载构造：VIP玩家 + 普通玩家
					CGame g2(Vipname, Vipage, Viplevel, p2, age2,0);
					cout << "=======剪刀、石头、布=======" << '\n' << "1.剪刀 2.石头 3.布" << '\n' << endl;
					g2.gameProcess3();
				}
				else
				{
					cout << "请选择正确的模式" << endl;
				}
			}
			else
			{
				int mode;
				cout << "1.电脑对战" << '\n' << "2.双人模式" << '\n' << "请选择模式:";
				cin >> mode;
				cout << "\n";
				if (mode == 1)
				{
					string Pername;
					int Perage;
					cout << "请输入你的昵称、年龄:";
					cin >> Pername >> Perage;
					CGame g1(Pername, Perage, "AlphaCome", "ipad");//局部对象在大括号内生存，出了选择就析构了
					cout << "=======剪刀、石头、布=======" << '\n' << "1.剪刀 2.石头 3.布" << '\n' << endl;
					g1.gameProcess3();
				}
				else if (mode == 2)
				{
					string p1, p2;
					int age1, age2;
					cout << "请输入玩家1的昵称、年龄:";
					cin >> p1 >> age1;
					cout << "请输入玩家2的昵称、年龄:";
					cin >> p2 >> age2;
					CGame g2(p1, age1, p2, age2);
					cout << "=======剪刀、石头、布=======" << '\n' << "1.剪刀 2.石头 3.布" << '\n' << endl;
					g2.gameProcess3();
				}
				else
				{
					cout << "请选择正确的模式" << endl;
				}
			}
			cout << "\n" << endl;
		}
		else if (chance == 2)
		{
			return 0;
		}
		else
		{
			cout << "请输入正确指令" << endl;
		}
	}
}