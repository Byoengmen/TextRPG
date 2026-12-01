#pragma once
#include "Define.h"
class CObject
{
protected:
	CObject();

public:
	virtual ~CObject() = default;

protected:
	INFO	m_tInfo;

public:
	const INFO* const GetInfo();

public:
	virtual	void	Initialize()	PURE;
	virtual	void	Update()		PURE;
	virtual	void	Render()		PURE;
	virtual	void	Release()		PURE;

public:
	void	Attack(CObject* pTarget);
	void	SetDamage(float fAtk);
};

