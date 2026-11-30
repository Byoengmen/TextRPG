#pragma once
#include "Scene.h"
class CTitle : public CScene
{
public:
    CTitle();
    virtual ~CTitle();

public:
    void    Initialize()   override;
    void    Update()       override;
    void    Render()       override;
    void    Release()      override;
};

