#pragma once
#include "Define.h"
class CScene
{
protected:
	CScene();

public:
	virtual ~CScene() = default;

protected:
	int		m_iInput;

public:
	virtual	void	Initialize()	PURE;
	virtual	void	Update()		PURE;
	virtual	void	Render()		PURE;
	virtual	void	Release()		PURE;


};

