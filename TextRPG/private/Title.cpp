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
		if (CInputManager::GetInstance()->TryInputNum(m_iInput) == ETOI(RESULT::ERORR_1))
		{
			cout << "Enter numbers only.\n";
			system("pause > nul");
			continue;
		}

		switch (m_iInput)
		{
		case 1:
			// New Game에서 플레이어 클래스 생성 전 Object매니저에서 Empty검사로 플레이어가 존재하는지 검사. 
			if (CObjectManager::GetInstance()->Empty() == false)
			{
				// 플레이어가 존재했다면 삭제 후 생성 진행.
				CObjectManager::GetInstance()->Release();
			}
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::CREATEPLAYER);
			return;

		case 2:
			cout << "[system]Not Implemented\n";
			system("pause > nul");
			break;

		case 3:
			// 게임 Exit 선택시 바로 CMainGame::m_bQuit를 true로 변경. 다음 프레임에서 게임 종료됨.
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
