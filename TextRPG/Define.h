#pragma once

#define		PURE	= 0

enum RESULT
{
	SUCCESS,
	ERORR_1,
	ERORR_2,
	ERORR_3,
};

enum Scene_ID
{
	SC_TITLE,
	SC_CREATEPLAYER,
	SC_CREATEMONSTER,
	SC_MENU,
	SC_FIGHT,
	SC_SHOP,

	SC_END
};

enum Object_ID
{
	OBJ_PLAYER,
	OBJ_MONSTER,

	OBJ_END
};

typedef struct tagINFO
{
	char* pName;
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