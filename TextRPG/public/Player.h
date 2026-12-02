#pragma once
#include "Object.h"
class CPlayer :
    public CObject
{
public:
    enum Job { WARRIOR, MAGE, ROGUE, JOB_END};
public:
    CPlayer();
    virtual ~CPlayer();

private:
    int     m_iKillCount;
    int     m_iLevel;
    Job     m_eClass;
    char    m_szClassName[32];

public:
    void    Initialize()   override;
    void    Update()       override;
    void    Render()       override;
    void    Release()      override;
    void    ShowInfo()      override;

public:
    void    SetClass(Job eClass);
};

