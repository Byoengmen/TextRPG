#include "pch.h"
#include "Object.h"


CObject::CObject() : m_bDead(false)
{
	memset(&m_tInfo, 0, sizeof(INFO));
}

const INFO* const CObject::GetInfo()
{
	return &m_tInfo;
}

bool CObject::GetDead()
{
	return m_bDead;
}

void CObject::SetName(char* pName)
{
	strcpy_s(m_tInfo.szName, sizeof(m_tInfo.szName), pName);
}

void CObject::Attack(CObject* pTarget)
{
	pTarget->SetDamage(m_tInfo.fAtk);
}

void CObject::SetDamage(float fAtk)
{
	m_tInfo.fHp -= fAtk;
	if (0 >= m_tInfo.fHp)
	{
		SetDead();
	}
}

void CObject::SetDead()
{
	m_bDead = true;
}
