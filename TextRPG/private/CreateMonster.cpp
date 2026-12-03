#include "pch.h"
#include "CreateMonster.h"
#include "ObjectManager.h"
#include "Monster.h"
#include "SceneManager.h"
#include "InputManager.h"
#include "AbstractFactory.h"

CCreateMonster::CCreateMonster()
{
}

CCreateMonster::~CCreateMonster()
{
	Release();
}

void CCreateMonster::Initialize()
{
}

void CCreateMonster::Update()
{
}

void CCreateMonster::Render()
{
	CMonster::Difficulty eDiff{};

	while (true)
	{
		system("cls");
		cout << "┌────────────────┐\n";
		cout << "│ Create Monster │\n";
		cout << "└────────────────┘\n\n";

		cout << "Select difficulty.\n";
		cout << "[1] Easy\n";
		cout << "[2] Normal\n";
		cout << "[3] Hard\n";
		cout << "INPUT : ";
		if (CInputManager::GetInstance()->TryInputNum(m_iInput) == ERORR_1)
		{
			if (CInputManager::GetInstance()->TryInputNum(m_iInput) == ERORR_1)
			{
				cout << "Enter numbers only.\n";
				system("pause > nul");
				continue;
			}
		}

		switch (m_iInput)
		{
		case 1:
		case 2:
		case 3:
			CObjectManager::GetInstance()->AddObject(Object_ID::MONSTER, 
				CAbstractFactory<CMonster>::Create_Object(nullptr, Object_ID::MONSTER, m_iInput - 1)
				);
			CSceneManager::GetInstance()->ChangeScene(Scene_ID::FIGHT);
			return;
		default:
			cout << "Please enter again.\n";
			system("pause > nul");
			continue;
		}
	}
}

void CCreateMonster::Release()
{
}
