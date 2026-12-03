#include "pch.h"
#include "CreatePlayer.h"
#include "InputManager.h"
#include "AbstractFactory.h"
#include "ObjectManager.h"
#include "Player.h"
#include "SceneManager.h"

CCreatePlayer::CCreatePlayer()
{
}

CCreatePlayer::~CCreatePlayer()	{ Release(); }

void CCreatePlayer::Initialize()
{
}

void CCreatePlayer::Update()
{
}

void CCreatePlayer::Render()
{
	char szName[32]{};
	CPlayer::Job eClass{};

	while (true)
	{
		system("cls");
		cout << "┌───────────────┐\n";
		cout << "│ Create Player │\n";
		cout << "└───────────────┘\n\n";

		cout << "Enter your name.\n";
		cout << "INPUT : ";
		int	iResult = CInputManager::GetInstance()->TryInputStr(szName);
		switch (iResult)
		{
		case SUCCESS:
			cout << "Select your class.\n";
			cout << "[1] WARRIOR\n";
			cout << "[2] MAGE\n";
			cout << "[3] ROGUE\n\n";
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
				eClass = CPlayer::WARRIOR;
				break;

			case 2:
				eClass = CPlayer::MAGE;
				break;

			case 3:
				eClass = CPlayer::ROGUE;
				break;

			default:
				cout << "Please enter again.\n";
				system("pause > nul");
				continue;
			}
			CObjectManager::GetInstance()->AddObject(
				Object_ID::PLAYER,
				CAbstractFactory<CPlayer>::Create_Object(szName, Object_ID::PLAYER, eClass));
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::MENU);
			return;

		case ERORR_1:
			cout << "The name is too long.\n";
			system("pause > nul");
			continue;

		case ERORR_2:
			cout << "Please enter English only.\n";
			system("pause > nul");
			continue;

		case ERORR_3:
			cout << "Please enter again.\n";
			system("pause > nul");
			continue;
		}
	}
}

void CCreatePlayer::Release()
{
}
