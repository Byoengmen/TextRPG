#include "pch.h"
#include "Player.h"

CPlayer::CPlayer() : m_fKillCount(0.f), m_iLevel(0)
{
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

void CPlayer::SetClass(Job eClass)	{ m_eClass = eClass; }
