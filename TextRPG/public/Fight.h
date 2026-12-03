#pragma once
#include "Scene.h"
class CFight final: public CScene
{
public:
	CFight();
	virtual ~CFight();

public:
	void Initialize() override;
	void Update() override;
	void Render() override;
	void Release() override;
};

