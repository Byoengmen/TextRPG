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
	bool	m_bDead;
public:
	const INFO* const GetInfo();
	bool	GetDead();

public:
	void	SetName(char* pName);
	void	SetDamage(float fAtk);
	void	SetDead();

public:
	void	Attack(CObject* pTarget);

public:
	virtual	void	Initialize()	PURE;
	virtual	int		Update()		PURE;
	virtual	void	Render()		PURE;
	virtual	void	Release()		PURE;
	virtual	void	ShowInfo()		PURE;
};

