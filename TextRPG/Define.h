#pragma once

#define		PURE	= 0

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

template <typename T>
void SafeDelete(T& p)
{
	if (p != nullptr)
	{
		delete p;
		p = nullptr;
	}
}