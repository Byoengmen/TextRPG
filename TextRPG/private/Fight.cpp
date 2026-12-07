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
	CObject* pPlayer = CObjectManager::GetInstance()->GetList(Object_ID::PLAYER)->front();
	CObject* pMonster = CObjectManager::GetInstance()->GetList(Object_ID::MONSTER)->front();

	while (true)
	{
		// 플레이어 사망시 타이틀화면으로 이동.
		if (pPlayer->GetDead() == true)
		{
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::TITLE);
			return;
		}
		// 몬스터 사망시 메뉴 씬으로 이동.
		if (pMonster->GetDead() == true)
		{
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::MENU);
			// 플레이어의 킬 카운트 증가 함수 실행.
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
		if (CInputManager::GetInstance()->TryInputNum(m_iInput) == ETOI(RESULT::ERORR_1))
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
				// 몬스터가 안죽었을때만 반격.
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
