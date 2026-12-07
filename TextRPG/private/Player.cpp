#include "pch.h"
#include "Player.h"

CPlayer::CPlayer() : m_iKillCount(0), m_iGoalKillCount(0), m_iLevel(0), m_eClass(END)
{
	memset(&m_szClassName, 0, sizeof(m_szClassName));
}

CPlayer::~CPlayer()
{
	Release();
}

void CPlayer::Initialize()
{
	m_iKillCount = 0;
	m_iGoalKillCount = 10;
	m_iLevel = 1;
	switch (m_eClass)
	{
	case WARRIOR:
		strcpy_s(m_szClassName, sizeof(m_szClassName), "Warrior");
		m_tInfo.fAtk = 10.f;
		m_tInfo.fHp = 100.f;
		m_tInfo.fMaxHp = m_tInfo.fHp;
		break;

	case MAGE:
		strcpy_s(m_szClassName, sizeof(m_szClassName), "Mage");
		m_tInfo.fAtk = 15.f;
		m_tInfo.fHp = 50.f;
		m_tInfo.fMaxHp = m_tInfo.fHp;
		break;

	case ROGUE:
		strcpy_s(m_szClassName, sizeof(m_szClassName), "Rogue");
		m_tInfo.fAtk = 12.f;
		m_tInfo.fHp = 70.f;
		m_tInfo.fMaxHp = m_tInfo.fHp;
		break;

	default:
		break;
	}
}

int CPlayer::Update()
{
	if (m_bDead)
	{
		return ETOI(RESULT::DEAD);
	}

	if (m_iKillCount == m_iGoalKillCount)
	{
		cout << "Level Up!\n";
		system("pause > nul");
		++m_iLevel;
		m_iGoalKillCount	= (int)(m_iGoalKillCount * 1.5f);
		m_tInfo.fAtk		= (int)(m_tInfo.fAtk * 1.5f);
		m_tInfo.fMaxHp		= (int)(m_tInfo.fMaxHp * 1.5f);
		m_tInfo.fHp			= m_tInfo.fMaxHp;
	}

	return ETOI(RESULT::NOEVENT);
}

void CPlayer::Render()
{
}

void CPlayer::Release()
{
}

void CPlayer::ShowInfo()
{
	cout << "┌\n";
	cout << "│ Player Information\n";
	cout << "│ Name		 : " << m_tInfo.szName << '\n';
	cout << "│ Class		 : " << m_szClassName << '\n';
	cout << "│ Hp		 : " << m_tInfo.fHp << " / " << m_tInfo.fMaxHp << '\n';
	cout << "│ Atk		 : " << m_tInfo.fAtk << '\n';
	cout << "│ Lv.		 : " << m_iLevel << '\n';
	cout << "│ Kill Count	 : " << m_iKillCount << " / " << m_iGoalKillCount << '\n';
	cout << "└\n";
}

void CPlayer::SetClass(Job eClass)
{
	if (0 > eClass || eClass >= Job::END)
	{
		return;
	}
	m_eClass = eClass;
}

void CPlayer::AddKillCount()
{
	++m_iKillCount;
}

