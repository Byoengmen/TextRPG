#include "pch.h"
#include "MainGame.h"
#include "SceneManager.h"
#include "InputManager.h"
#include "ObjectManager.h"

// 이니셜라이즈 초기화로 멤버변수 초기화.
CMainGame::CMainGame() : m_bQuit(false)
{}

// 소멸하기전엔 Release함수 호출로 내부 동적할당된 메모리를 정리해 줄 것.
CMainGame::~CMainGame() { Release(); }

// 게임 실행 함수.
void CMainGame::Run()
{
	// 게임 실행 후 처음 1회 CMainGame을 초기화.
	Initialize();

	// m_bQuit가 true가 될때까지(게임종료 신호를 받을 때까지) 무한루프 
	while (false == m_bQuit)
	{
		// 매 프레임마다 Update, Render를 실행.
		Update();
		Render();
	}
}

// CMainGame::m_bQuit를 true로, 다음프레임에서 무한루프 탈출.
void CMainGame::Quit()
{
	m_bQuit = true;
}

// Scene관리자 클래스 초기화.
void CMainGame::Initialize()
{
	CSceneManager::GetInstance()->Initialize();
}

void CMainGame::Update()
{
	CSceneManager::GetInstance()->Update();
}

void CMainGame::Render()
{
	CSceneManager::GetInstance()->Render();
}

// 게임종료 직전 내부에 존재하는 다른 싱글톤 클래스의 소멸을 담당.
void CMainGame::Release()
{
	CSceneManager::DestroyInstance();
	CInputManager::DestroyInstance();
	CObjectManager::DestroyInstance();
}
