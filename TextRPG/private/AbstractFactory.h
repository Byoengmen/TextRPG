#pragma once
#include "Scene.h"

template <typename T>
class CAbstractFactory
{
private:
	CAbstractFactory();
	~CAbstractFactory();

public:
	static	CScene* Create_Scene()
	{
		CScene* pScene = new T;

		pScene->Initialize();

		return pScene;
	}

};

