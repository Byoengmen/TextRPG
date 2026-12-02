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
	void	SetName(char* pName);
	void	SetDamage(float fAtk);

public:
	void	Attack(CObject* pTarget);

public:
	virtual	void	Initialize()	PURE;
	virtual	void	Update()		PURE;
	virtual	void	Render()		PURE;
	virtual	void	Release()		PURE;
	virtual	void	ShowInfo()		PURE;
};

