#include "pch.h"
#include "Object.h"

CObject::CObject()
{
	memset(&m_tInfo, 0, sizeof(INFO));
}

const INFO* const CObject::GetInfo()
{
	return &m_tInfo;
}

void CObject::Attack(CObject* pTarget)
{
	pTarget->SetDamage(m_tInfo.fAtk);
}

void CObject::SetDamage(float fAtk)
{
	m_tInfo.fHp -= fAtk;
}
