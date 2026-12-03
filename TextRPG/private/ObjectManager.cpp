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
	for (int i = 0; i < ETOI(Object_ID::END); ++i)
	{
		for (auto& Object : m_ObjectList[i])
		{
			Object->Update();
		}
	}
}
void CObjectManager::Render()
{
	for (int i = 0; i < ETOI(Object_ID::END); ++i)
	{
		for (auto& Object : m_ObjectList[i])
		{
			Object->Render();
		}
	}
}
void CObjectManager::Release()
{
	for (int i = 0; i < ETOI(Object_ID::END); ++i)
	{
		std::for_each(m_ObjectList[i].begin(), m_ObjectList[i].end(), tagDelete());
		m_ObjectList[i].clear();
	}
}

void CObjectManager::AddObject(Object_ID eID, CObject* pObj)
{
	if (eID >= Object_ID::END || 0 > ETOI(eID))
	{
		return;
	}
	m_ObjectList[ETOI(eID)].push_back(pObj);
}

std::list<CObject*>* CObjectManager::GetList(Object_ID eID)
{
	if (eID >= Object_ID::END || 0 > ETOI(eID))
	{
		return nullptr;
	}
	return &m_ObjectList[ETOI(eID)];
}
