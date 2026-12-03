#pragma once
#include "Scene.h"
class CCreateMonster :
    public CScene
{
public:
    CCreateMonster();
    virtual ~CCreateMonster();

public:
    void    Initialize()   override;
    void    Update()       override;
    void    Render()       override;
    void    Release()      override;
};

