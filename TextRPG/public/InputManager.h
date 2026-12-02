#pragma once
#include "pch.h"
#include "Singleton.h"
#include "Define.h"
#include <limits>
#include <iomanip>
class CInputManager : public CSingleton<CInputManager>
{
	friend CSingleton<CInputManager>;

private:
	CInputManager() = default;
	virtual ~CInputManager() = default;

public:
	static	int	TryInputNum(int&	rhsNum)
	{
		cin >> rhsNum;
		if (cin.fail())
		{
			cin.clear();
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			return ERORR_1;
		}
		return SUCCESS;
	}

	template <size_t N>
	static int TryInputStr(char(&str)[N])
	{
		if (!(cin >> std::setw(static_cast<int>(N)) >> str))
		{
			cin.clear();
			return ERORR_3;
		}

		bool bEnd = (cin.peek() == '\n');
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		if (!bEnd)
		{
			return ERORR_1;
		}

		for (size_t i = 0; str[i] != '\0'; ++i)
		{
			bool bLower = ('a' <= str[i] && str[i] <= 'z');
			bool bUpper = ('A' <= str[i] && str[i] <= 'Z');

			if (!bLower && !bUpper)
			{
				return ERORR_2;
			}
		}
		return SUCCESS;
	}
};
