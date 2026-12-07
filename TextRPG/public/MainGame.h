#pragma once
#include "Singleton.h"

class CMainGame final : public CSingleton<CMainGame>
{
private:
	// 싱글톤클래스의 get, destroy함수에서 new, delete가 가능하도록 friend 선언.
	friend CSingleton<CMainGame>;

private:
	// 생성 소멸은 싱글톤의 함수로만 제어.
	CMainGame();
	~CMainGame();

public:
	void	Run();
	void	Quit();

private:
	// 각종 변수의 값을 유효한 값으로 채우는 함수.
	void	Initialize();

	// 매 프레임마다 계산해야하는 함수, 변수 등을 동작시키는 함수.
	void	Update();

	// 계산된 데이터를 활용해 사용자에게 전시하는 그리기함수. (콘솔화면임으로 cout 출력함수)
	void	Render();

	// 자신 클래스에서 정리해야 하는 값, 데이터를 정리하는 함수.
	void	Release();

private:
	// 게임이 종료되었는지에 대한 bool값.
	bool	m_bQuit;
};

