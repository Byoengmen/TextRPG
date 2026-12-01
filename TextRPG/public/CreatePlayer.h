#pragma once
#include "Scene.h"
class CCreatePlayer final : public CScene
{
public:
	CCreatePlayer();
	virtual ~CCreatePlayer();

public:
	void	Initialize()	override;
	void	Update()		override;
	void	Render()		override;
	void	Release()		override;
};

