#pragma once
#include "Scene.h"
#include "Object.h"
#include "Player.h"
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
	static	CObject* Create_Object(char* pName, CPlayer::Job eClassNum = -1)
	{
		CObject* pObj = new T;

		pObj->Initialize();
		pObj->SetName(pName);

		if (eClassNum != -1)
		{
			static_cast<CPlayer*>(pObj)->SetClass(eClassNum);
		}

		return pObj;
	}
};

