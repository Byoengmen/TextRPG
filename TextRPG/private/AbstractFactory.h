#pragma once
#include "Scene.h"
#include "Object.h"
#include "Player.h"
#include "Monster.h"
template <typename T>
class CAbstractFactory
{
private:
	CAbstractFactory() = default;
	~CAbstractFactory() = default;

public:
	static	CScene* Create_Scene()
	{
		CScene* pScene = new T;

		pScene->Initialize();

		return pScene;
	}
	static	CObject* Create_Object(char* pName, Object_ID eID, int iOption = -1)
	{
		CObject* pObj = new T;

		if (nullptr != pName)
		{
			pObj->SetName(pName);
		}

		switch (eID)
		{
		case Object_ID::PLAYER:
			if (iOption != -1)
			{
				static_cast<CPlayer*>(pObj)->SetClass((CPlayer::Job)iOption);
			}
			break;

		case Object_ID::MONSTER:
			if (iOption != -1)
			{
				static_cast<CMonster*>(pObj)->SetDiff((CMonster::Difficulty)iOption);
			}
			break;

		default:
			return nullptr;
		}
	
		pObj->Initialize();
		return pObj;
	}
};

