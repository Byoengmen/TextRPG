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
	// 매개변수로 받은 값의 유효함을 검사하고, 특정값 반환으로 처리함.
	static	int	TryInputNum(int&	rhsNum)
	{
		cin >> rhsNum;
		if (cin.fail())
		{
			cin.clear();
			cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
			return ETOI(RESULT::ERORR_1);
		}
		return ETOI(RESULT::SUCCESS);
	}

	// 입력받은 버퍼 그대로 전달받아 사이즈, 영어 외 문자 여부 등을 검사하고 특정값으로 반환함.
	template <size_t N>
	static int TryInputStr(char(&str)[N])
	{
		if (!(cin >> std::setw(static_cast<int>(N)) >> str))
		{
			cin.clear();
			return ETOI(RESULT::ERORR_3);
		}

		bool bEnd = (cin.peek() == '\n');
		cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');

		if (!bEnd)
		{
			return ETOI(RESULT::ERORR_1);
		}

		for (size_t i = 0; str[i] != '\0'; ++i)
		{
			bool bLower = ('a' <= str[i] && str[i] <= 'z');
			bool bUpper = ('A' <= str[i] && str[i] <= 'Z');

			if (!bLower && !bUpper)
			{
				return ETOI(RESULT::ERORR_2);
			}
		}
		return ETOI(RESULT::SUCCESS);
	}
};
