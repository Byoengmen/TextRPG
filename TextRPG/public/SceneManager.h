	#pragma once
#include "Singleton.h"
#include "Define.h"
class CScene;

class CSceneManager final : public CSingleton<CSceneManager>
{
private:
	friend CSingleton<CSceneManager>;
private:
	CSceneManager();
	~CSceneManager();

public:
	void	Initialize();
	void	Update();
	void	Render();
	void	Release();

public:
	void	ChangeScene(Scene_ID eID);

private:
	Scene_ID	m_eID;
	CScene*		m_pScene;
};
