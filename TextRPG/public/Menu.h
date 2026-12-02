#pragma once
#include "Scene.h"
#include "Define.h"
class CMenu :
    public CScene
{
public:
    CMenu();
    virtual ~CMenu();

public:
    void    Initialize()   override;
    void    Update()       override;
    void    Render()       override;
    void    Release()      override;
};

