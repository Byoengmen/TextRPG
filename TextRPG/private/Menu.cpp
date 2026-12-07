#include "pch.h"
#include "Menu.h"
#include "ObjectManager.h"
#include "Object.h"
#include "InputManager.h"
#include "SceneManager.h"

CMenu::CMenu()
{
}

CMenu::~CMenu()
{
}

void CMenu::Initialize()
{
}

void CMenu::Update()
{
}

void CMenu::Render()
{
	while (true)
	{
		system("cls");
		// 플레이어 생성 후에만 Menu에 진입할 수 있음으로 안전.
		// 플레이어는 하나만 존재하기때문에 front()도 안전.
		// 플레이어의 스텟을 출력하는 함수. 
		CObjectManager::GetInstance()->GetList(Object_ID::PLAYER)->front()->ShowInfo();

		cout << '\n';
		cout << "[1] Go to Dungeon\n";
		cout << "[2] Go to Shop\n";
		cout << "[3] Open Bag\n";
		cout << "[4] Save\n";
		cout << "[0] Return to Title\n\n";
		cout << "INPUT : ";
		if (CInputManager::GetInstance()->TryInputNum(m_iInput) == ETOI(RESULT::ERORR_1))
		{
			cout << "Enter numbers only.\n";
			system("pause > nul");
			continue;
		}
		switch (m_iInput)
		{
		case 0:
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::TITLE);
			return;

		case 1:
			// 전투 시작 전 몬스터가 없다면 몬스터 생성신으로 이동.
			if (CObjectManager::GetInstance()->GetList(Object_ID::MONSTER)->empty())
			{
				CSceneManager::GetInstance()->ChangeScene(Scene_ID::CREATEMONSTER);
				return;
			}
			// 몬스터 이미 존재할 경우 바로 전투 씬으로 이동.
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::FIGHT);
			return;

		case 2:
		case 3:
		case 4:
			cout << "[system]Not Implemented\n";
			system("pause > nul");
			continue;

		default:
			cout << "Please enter again.\n";
			system("pause > nul");
			continue;
		}
	}
}

void CMenu::Release()
{
}
