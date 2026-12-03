#include "pch.h"
#include "Title.h"
#include "MainGame.h"
#include "SceneManager.h"
#include "InputManager.h"
#include "ObjectManager.h"
CTitle::CTitle()
{
}

CTitle::~CTitle()
{
	Release();
}

void CTitle::Initialize()
{
}

void CTitle::Update()
{
}

void CTitle::Render()
{
	while (true)
	{
		system("cls");

		cout << "┌──────────┐\n";
		cout << "│ Text RPG │\n";
		cout << "└──────────┘\n\n";
		cout << "[1] New Game\n";
		cout << "[2] Load Game\n";
		cout << "[3] Exit\n\n";

		cout << "INPUT : ";
		if (CInputManager::GetInstance()->TryInputNum(m_iInput) == ERORR_1)
		{
			cout << "Enter numbers only.\n";
			system("pause > nul");
			continue;
		}

		switch (m_iInput)
		{
		case 1:
			if (CObjectManager::GetInstance()->Empty() == false)
			{
				CObjectManager::GetInstance()->Release();
			}
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::CREATEPLAYER);
			return;

		case 2:
			// 저장파일 읽고
			// true -> 불러오고 SC_MENU
			// false -> continue.
			break;

		case 3:
			CMainGame::GetInstance()->Quit();
			return;

		default:
			cout << "Please enter again.\n";
			system("pause > nul");
			continue;
		}
	}
}

void CTitle::Release()
{
}
