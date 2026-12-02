#include "pch.h"
#include "ObjectManager.h"
#include "Object.h"

CObjectManager::CObjectManager()
{
}

CObjectManager::~CObjectManager()
{
	Release();
}

void CObjectManager::Initialize()
{
}
void CObjectManager::Update()
{
	for (int i = 0; i < OBJ_END; ++i)
	{
		for (auto& Object : m_ObjectList[i])
		{
			Object->Update();
		}
	}
}
void CObjectManager::Render()
{
	for (int i = 0; i < OBJ_END; ++i)
	{
		for (auto& Object : m_ObjectList[i])
		{
			Object->Render();
		}
	}
}
void CObjectManager::Release()
{
	for (int i = 0; i < OBJ_END; ++i)
	{
		std::for_each(m_ObjectList[i].begin(), m_ObjectList[i].end(), tagDelete());
		m_ObjectList[i].clear();
	}
}

void CObjectManager::AddObject(Object_ID eID, CObject* pObj)
{
	if (eID >= OBJ_END || 0 > eID)
	{
		return;
	}
	m_ObjectList[eID].push_back(pObj);
}

std::list<CObject*>* CObjectManager::GetList(Object_ID eID)
{
	if (eID >= OBJ_END || 0 > eID)
	{
		return nullptr;
	}
	return &m_ObjectList[eID];
}
