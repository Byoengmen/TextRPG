#include "pch.h"
#include "CreatePlayer.h"
#include "InputManager.h"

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

	while (true)
	{
		system("cls");
		cout << "忙式式式式式式式式式式式式式忖\n";
		cout << "弛Create Player弛\n";
		cout << "戌式式式式式式式式式式式式式戎\n\n";

		cout << "Please enter your name.\n";
		cout << "INPUT : ";
		int	iResult = CInputManager::GetInstance()->TryInputStr(szName);
		switch (iResult)
		{
		case SUCCESS:
			break;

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
