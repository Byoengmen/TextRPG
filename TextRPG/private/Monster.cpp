#include "pch.h"
#include "Monster.h"

CMonster::CMonster() : m_eDiff(END)
{
	memset(&m_szDiffName, 0, sizeof(m_szDiffName));
}

CMonster::~CMonster()
{
	Release();
}

void CMonster::SetDiff(Difficulty eDiff)
{
	if (0 > eDiff || eDiff >= Difficulty::END)
	{
		return;
	}
	m_eDiff = eDiff;
	
}

void CMonster::Initialize()
{
	switch (m_eDiff)
	{
	case EASY:
		strcpy_s(m_szDiffName, sizeof(m_szDiffName), "Easy");
		strcpy_s(m_tInfo.szName, sizeof(m_tInfo.szName), "Zombie");
		m_tInfo.fAtk	= 5.f;
		m_tInfo.fHp		= 30.f;
		m_tInfo.fMaxHp	= m_tInfo.fHp;
		break;

	case NORMAL:
		strcpy_s(m_szDiffName, sizeof(m_szDiffName), "Normal");
		strcpy_s(m_tInfo.szName, sizeof(m_tInfo.szName), "Skeleton");
		m_tInfo.fAtk	= 7.f;
		m_tInfo.fHp		= 45.f;
		m_tInfo.fMaxHp	= m_tInfo.fHp;
		break;

	case HARD:
		strcpy_s(m_szDiffName, sizeof(m_szDiffName), "Hard");
		strcpy_s(m_tInfo.szName, sizeof(m_tInfo.szName), "Human");
		m_tInfo.fAtk	= 10.f;
		m_tInfo.fHp		= 50.f;
		m_tInfo.fMaxHp	= m_tInfo.fHp;
		break;
	}
}

int CMonster::Update()
{
	if (m_bDead)
	{
		return ETOI(RESULT::DEAD);
	}

	return ETOI(RESULT::NOEVENT);
}

void CMonster::Render()
{
}

void CMonster::Release()
{
	
}

void CMonster::ShowInfo()
{
	cout << "┌\n";
	cout << "│ Monster Information\n";
	cout << "│ Name		 : " << m_tInfo.szName << '\n';
	cout << "│ Difficulty	 : " << m_szDiffName << '\n';
	cout << "│ Hp		 : " << m_tInfo.fHp << " / " << m_tInfo.fMaxHp << '\n';
	cout << "│ Atk		 : " << m_tInfo.fAtk << '\n';
	cout << "└\n";
}
