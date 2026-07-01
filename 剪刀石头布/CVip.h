#pragma once
#include "CPersonPlayer.h"
class CVip :
    public CPersonPlayer
{
private:
    int m_level;
public:
    CVip(string name, int age, int level);
    void DoShow() override;
};

