#include "pch.h"
#include "Fight.h"
#include "ObjectManager.h"
#include "Player.h"
#include "Monster.h"
#include "InputManager.h"
#include "SceneManager.h"

CFight::CFight()
{
}

CFight::~CFight()
{
}

void CFight::Initialize()
{
}

void CFight::Update()
{
}

void CFight::Render()
{
	if (CObjectManager::GetInstance()->GetList(Object_ID::PLAYER)->empty() ||
		CObjectManager::GetInstance()->GetList(Object_ID::MONSTER)->empty())
	{
		CSceneManager::GetInstance()->ChangeScene(Scene_ID::TITLE);
		return;
	}

	CObject* pPlayer = CObjectManager::GetInstance()->GetList(Object_ID::PLAYER)->front();
	CObject* pMonster = CObjectManager::GetInstance()->GetList(Object_ID::MONSTER)->front();

	while (true)
	{
		
		if (pPlayer->GetDead() == true)
		{
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::TITLE);
			return;
		}
		if (pMonster->GetDead() == true)
		{
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::MENU);
			static_cast<CPlayer*>(pPlayer)->AddKillCount();
			return;
		}
		system("cls");
		pPlayer->ShowInfo();
		cout << "─────────────────────────────────\n";
		pMonster->ShowInfo();

		cout << "Select an action.\n";
		cout << "[1] Attack\n";
		cout << "[0] Run\n\n";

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
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::MENU);
			return;
		case 1:
			pPlayer->Attack(pMonster);
			if (pMonster->GetDead() == false)
			{
				pMonster->Attack(pPlayer);
			}
			break;
		default:
			cout << "Please enter again.\n";
			system("pause > nul");
			continue;
		}
	}

}

void CFight::Release()
{
}
