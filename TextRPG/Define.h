#pragma once

#define		PURE	= 0

#define		ETOI(_Enum) static_cast<int>(_Enum)
enum class RESULT
{
	SUCCESS,
	ERORR_1,
	ERORR_2,
	ERORR_3,

	NOEVENT,
	DEAD,

};

enum class Scene_ID
{
	TITLE,
	CREATEPLAYER,
	MENU,
	CREATEMONSTER,
	FIGHT,
	SHOP,

	END
};

enum class Object_ID
{
	PLAYER,
	MONSTER,

	END
};

typedef struct tagINFO
{
	char  szName[32];
	float fHp;
	float fMaxHp;
	float fAtk;
}INFO;

template <typename T>
void SafeDelete(T& p)
{
	if (p != nullptr)
	{
		delete p;
		p = nullptr;
	}
}

struct tagDelete
{
	template<typename T>
	void	operator()(T& p)
	{
		if (p)
		{
			delete p;
			p = nullptr;
		}
	}
};