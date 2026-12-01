#pragma once
#include "Object.h"
class CPlayer :
    public CObject
{
private:
    enum Job { WARRIOR, MAGE, ROGUE };
public:
    CPlayer();
    virtual ~CPlayer();

private:
    float   m_fKillCount;
    int     m_iLevel;
    Job     m_eClass;

public:
    void    Initialize()   override;
    void    Update()       override;
    void    Render()       override;
    void    Release()      override;

public:
    void    SetClass(Job eClass);
};

