#include "pch.h"
#include "Title.h"
#include "MainGame.h"
#include "SceneManager.h"

CTitle::CTitle()
{
}

CTitle::~CTitle()
{
}

void CTitle::Initialize()
{
}

void CTitle::Update()
{
}

void CTitle::Render()
{
	int	iInput(0);
	while (true)
	{
		system("cls");

		cout << "Text RPG\n\n";

		cout << "[1] New Game\n";
		cout << "[2] Load Game\n";
		cout << "[3] Exit\n\n";

		cout << "INPUT : ";
		cin >> iInput;

		switch (iInput)
		{
		case 1:
			CSceneManager::GetInstance()->ChangeScene(SC_CREATEPLAYER);
			return;

		case 2:
			break;

		case 3:
			CMainGame::GetInstance()->Quit();
			return;

		default:
			cout << "Please enter it again\n";
			system("pause");
			continue;
		}
	}
}

void CTitle::Release()
{
}
