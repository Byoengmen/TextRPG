#include "pch.h"
#include "Player.h"

CPlayer::CPlayer() : m_iKillCount(0.f), m_iLevel(0), m_eClass(JOB_END)
{
	memset(&m_szClassName, 0, sizeof(m_szClassName));
}

CPlayer::~CPlayer()
{
}

void CPlayer::Initialize()
{
}

void CPlayer::Update()
{
}

void CPlayer::Render()
{
}

void CPlayer::Release()
{
}

void CPlayer::ShowInfo()
{
	cout << "¦£\n";
	cout << "¦¢ Player Information\n";
	cout << "¦¢ Name		 : " << m_tInfo.szName << '\n';
	cout << "¦¢ Class		 : " << m_szClassName << '\n';
	cout << "¦¢ Hp		 : " << m_tInfo.fHp << " / " << m_tInfo.fMaxHp << '\n';
	cout << "¦¢ Atk		 : " << m_tInfo.fAtk << '\n';
	cout << "¦¢ Lv.		 : " << m_iLevel << '\n';
	cout << "¦¢ Kill Count	 : " << m_iKillCount << '\n';
	cout << "¦¦\n";
}

void CPlayer::SetClass(Job eClass)
{
	m_eClass = eClass;
	m_iKillCount = 0;
	m_iLevel = 1;
	switch (m_eClass)
	{
	case WARRIOR:
		strcpy_s(m_szClassName, 32,"Warrior");
		m_tInfo.fAtk	= 10.f;
		m_tInfo.fHp		= 100.f;
		m_tInfo.fMaxHp	= m_tInfo.fHp;
		break;

	case MAGE:
		strcpy_s(m_szClassName, 32,"Mage");
		m_tInfo.fAtk	= 15.f;
		m_tInfo.fHp		= 50.f;
		m_tInfo.fMaxHp	= m_tInfo.fHp;
		break;

	case ROGUE:
		strcpy_s(m_szClassName, 32,"Rogue");
		m_tInfo.fAtk	= 12.f;
		m_tInfo.fHp		= 70.f;
		m_tInfo.fMaxHp	= m_tInfo.fHp;
		break;

	default:
		break;
	}
}

