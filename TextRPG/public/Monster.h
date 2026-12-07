#pragma once
#include "Object.h"
class CMonster :
    public CObject
{
public:
    enum Difficulty{ EASY = 1, NORMAL, HARD, END};

public:
    CMonster();
    virtual ~CMonster();

private:
    Difficulty m_eDiff;
    char m_szDiffName[32];

public:
    void    SetDiff(Difficulty eDiff);

public:
    void    Initialize()   override;
    int     Update()       override;
    void    Render()       override;
    void    Release()      override;
    void    ShowInfo()     override;
};

