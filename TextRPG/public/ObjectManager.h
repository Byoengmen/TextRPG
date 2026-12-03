#pragma once
#include "Singleton.h"
#include "Define.h"
class CObject;

class CObjectManager : public CSingleton<CObjectManager>
{
	friend CSingleton<CObjectManager>;

private:
	CObjectManager();
	virtual ~CObjectManager();

private:
	std::list<CObject*>		m_ObjectList[ETOI(Object_ID::END)];

public:
	void	Initialize();
	void	Update();
	void	Render();
	void	Release();

public:
	void	AddObject(Object_ID eID, CObject* pObj);
	std::list<CObject*>* GetList(Object_ID eID);
	bool	Empty();

};

  