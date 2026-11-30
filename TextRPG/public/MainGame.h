#pragma once
#include "Singleton.h"

class CMainGame final : public CSingleton<CMainGame>
{
private:
	friend CSingleton<CMainGame>;

private:
	CMainGame();
	~CMainGame();

public:
	void	Run();
	void	Quit();

private:
	void	Initialize();
	void	Update();
	void	Render();
	void	Release();

private:
	bool	m_bQuit;
};

