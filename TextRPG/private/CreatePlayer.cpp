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
	// 이름 임시 버퍼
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
			// 유효한 값의 이름이였을 경우.
		case ETOI(RESULT::SUCCESS):
			cout << "Select your class.\n";
			cout << "[1] WARRIOR\n";
			cout << "[2] MAGE\n";
			cout << "[3] ROGUE\n\n";
			cout << "INPUT : ";
			if (CInputManager::GetInstance()->TryInputNum(m_iInput) == ETOI(RESULT::ERORR_1))
			{
				cout << "Enter numbers only.\n";
				system("pause > nul");
				continue;
			}
			// 유효한 값의 숫자 입력이였을 경우. 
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
			// ObjectManager의 STL 컨테이너 list에 Object포인터로 할당.
			// 오브젝트 역시 추상 팩토리로 생성 템플릿을 규격화함.
			CObjectManager::GetInstance()->AddObject(
				Object_ID::PLAYER,
				CAbstractFactory<CPlayer>::Create_Object(szName, Object_ID::PLAYER, eClass));
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::MENU);
			return;

		case ETOI(RESULT::ERORR_1):
			cout << "The name is too long.\n";
			system("pause > nul");
			continue;

		case ETOI(RESULT::ERORR_2):
			cout << "Please enter English only.\n";
			system("pause > nul");
			continue;

		case ETOI(RESULT::ERORR_3):
			cout << "Please enter again.\n";
			system("pause > nul");
			continue;
		}
	}
}

void CCreatePlayer::Release()
{
}
