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

void CSceneManager::Release()
{
	SafeDelete<CScene*>(m_pScene);
}

void CSceneManager::ChangeScene(Scene_ID eID)
{
	m_eID = eID;
	Initialize();
}