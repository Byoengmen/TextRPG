#pragma once
#include "Define.h"
class CScene
{
protected:
	CScene() = default;

public:
	virtual ~CScene() = default;

public:
	virtual	void	Initialize()	PURE;
	virtual	void	Update()		PURE;
	virtual	void	Render()		PURE;
	virtual	void	Release()		PURE;
};

