	#pragma once
#include "Singleton.h"
#include "Define.h"

// 전방선언으로 빌드과정 최적화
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
	// 매개변수로 받은 Scene으로 다음씬을 변경.
	void	ChangeScene(Scene_ID eID);

private:
	// 출력해야 하는 씬의 정보를 담는 멤버변수
	Scene_ID	m_eID;

	// 실제 출력하는 Scene객체
	CScene*		m_pScene;
};
