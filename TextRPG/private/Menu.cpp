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
		CObjectManager::GetInstance()->GetList(OBJ_PLAYER)->front()->ShowInfo();

		cout << '\n';
		cout << "[1] Go to Dungeon\n";
		cout << "[2] Go to Shop\n";
		cout << "[3] Open Bag\n";
		cout << "[4] Save\n";
		cout << "[0] Return to Title\n\n";
		cout << "INPUT : ";
		if (CInputManager::GetInstance()->TryInputNum(m_iInput) == ERORR_1)
		{
			cout << "Enter numbers only.\n";
			system("pause > nul");
			continue;
		}
		switch (m_iInput)
		{
		case 0:
			CSceneManager::GetInstance()->ChangeScene(SC_TITLE);
			return;

		case 1:
			break;

		case 2:
			cout << "[system]Not Implemented\n";
			system("pause > nul");
			continue;

		case 3:
			cout << "[system]Not Implemented\n";
			system("pause > nul");
			continue;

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
