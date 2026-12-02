#include "pch.h"
#include "MainGame.h"
#include "SceneManager.h"
#include "InputManager.h"
#include "ObjectManager.h"

CMainGame::CMainGame() : m_bQuit(false)
{}

CMainGame::~CMainGame() { Release(); }

void CMainGame::Run()
{
	Initialize();

	while (true)
	{
		if (m_bQuit)
		{
			break;
		}
		Update();
		Render();
	}
}

void CMainGame::Quit()
{
	m_bQuit = true;
}

void CMainGame::Initialize()
{
	CSceneManager::GetInstance()->Initialize();
}

void CMainGame::Update()
{
	CSceneManager::GetInstance()->Update();
}

void CMainGame::Render()
{
	CSceneManager::GetInstance()->Render();
}

void CMainGame::Release()
{
	CSceneManager::DestroyInstance();
	CInputManager::DestroyInstance();
	CObjectManager::DestroyInstance();
}
