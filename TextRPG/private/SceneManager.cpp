#include "pch.h"
#include "SceneManager.h"
#include "Scene.h"
#include "AbstractFactory.h"
#include "Title.h"
#include "CreatePlayer.h"
#include "Menu.h"
#include "CreateMonster.h"
#include "Fight.h"
#include "ObjectManager.h"

CSceneManager::CSceneManager() : m_eID(Scene_ID::END), m_pScene(nullptr)
{
}

CSceneManager::~CSceneManager()
{
	Release();
}

// 씬ID가 디폴트값일 경우 시작값인 타이틀값으로 할당.
// 씬 생성 전에 씬 객체가 이미 존재할 경우 삭제 후 할당.
void CSceneManager::Initialize()
{
	if (m_eID == Scene_ID::END)
	{
		m_eID = Scene_ID::TITLE;
	}
	if (m_pScene != nullptr)
	{
		SafeDelete<CScene*>(m_pScene);
	}

	// 모두 CScene 클래스를 상속받는 자식클래스로, 부모클래스 CScene포인터로 전달받아 다형성을 활용함.
	// 프로젝트 대부분의 다형성을 활용한 클래스의 생성을 직접적으로 하지않고, 추상팩토리 AbstractFactory 클래스를 통해 생성하고 초기화하도록 규격화함.
	switch (m_eID)
	{
	case Scene_ID::TITLE:
		m_pScene = CAbstractFactory<CTitle>::Create_Scene();
		break;

	case Scene_ID::CREATEPLAYER:
		m_pScene = CAbstractFactory<CCreatePlayer>::Create_Scene();
		break;

	case Scene_ID::MENU:
		m_pScene = CAbstractFactory<CMenu>::Create_Scene();
		break;

	case Scene_ID::CREATEMONSTER:
		m_pScene = CAbstractFactory<CCreateMonster>::Create_Scene();
		break;

	case Scene_ID::FIGHT:
		m_pScene = CAbstractFactory<CFight>::Create_Scene();
		break;

	case Scene_ID::SHOP:
		//m_pScene = CAbstractFactory<CShop>::Create_Scene();
		break;

	default:
		break;
	}
}

// Scene업데이트 이후 오브젝트 매니저 클래스 업데이트 진행.
void CSceneManager::Update()
{
	m_pScene->Update();
	CObjectManager::GetInstance()->Update();
}

void CSceneManager::Render()
{
	m_pScene->Render();
	CObjectManager::GetInstance()->Render();
}

// 소멸자 호출될 시 Scene 객체 정리 시도.
void CSceneManager::Release()
{
	SafeDelete<CScene*>(m_pScene);
}

// 씬 ID를 매개변수값으로 변경 후, 다시 초기화 진행. 
void CSceneManager::ChangeScene(Scene_ID eID)
{
	m_eID = eID;
	Initialize();
}