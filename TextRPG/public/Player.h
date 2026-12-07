#pragma once
#include "Object.h"
class CPlayer :
    public CObject
{
public:
    enum Job { WARRIOR = 1, MAGE, ROGUE, END};
public:
    CPlayer();
    virtual ~CPlayer();

private:
    int     m_iKillCount;
    int     m_iGoalKillCount;
    int     m_iLevel;
    Job     m_eClass;
    char    m_szClassName[32];

public:
    void    Initialize()   override;
    int     Update()       override;
    void    Render()       override;
    void    Release()      override;
    void    ShowInfo()      override;

public:
    void    SetClass(Job eClass);
    void    AddKillCount();
};

