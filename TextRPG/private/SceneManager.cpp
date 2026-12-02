#include "pch.h"
#include "SceneManager.h"
#include "Scene.h"
#include "AbstractFactory.h"
#include "Title.h"
#include "CreatePlayer.h"
#include "Menu.h"

CSceneManager::CSceneManager() : m_eID(SC_END), m_pScene(nullptr)
{
}

CSceneManager::~CSceneManager()
{
	Release();
}

void CSceneManager::Initialize()
{
	if (m_eID == SC_END)
	{
		m_eID = SC_TITLE;
	}
	if (m_pScene != nullptr)
	{
		SafeDelete<CScene*>(m_pScene);
	}

	switch (m_eID)
	{
	case SC_TITLE:
		m_pScene = CAbstractFactory<CTitle>::Create_Scene();
		break;

	case SC_CREATEPLAYER:
		m_pScene = CAbstractFactory<CCreatePlayer>::Create_Scene();
		break;

	case SC_MENU:
		m_pScene = CAbstractFactory<CMenu>::Create_Scene();
		break;

	case SC_CREATEMONSTER:
		//m_pScene = CAbstractFactory<CCreateMonster>::Create_Scene();
		break;

	case SC_FIGHT:
		//m_pScene = CAbstractFactory<CFight>::Create_Scene();
		break;

	case SC_SHOP:
		//m_pScene = CAbstractFactory<CShop>::Create_Scene();
		break;

	default:
		break;
	}
}

void CSceneManager::Update()
{
	m_pScene->Update();
}

void CSceneManager::Render()
{
	m_pScene->Render();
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