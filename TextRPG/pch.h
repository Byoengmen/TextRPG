#ifndef PCH_H
#define PCH_H

#include <iostream>

using std::cout;
using std::cin;

#include <string>
#include <list>
#include <algorithm>
#include <stdio.h>
#include <Windows.h>
#include <stdlib.h>
#include <crtdbg.h>

#ifdef _DEBUG
#define _CRTDBG_MAP_ALLOC

#ifndef DBG_NEW

#define DBG_NEW new ( _NORMAL_BLOCK , __FILE__ , __LINE__ )
#define new DBG_NEW

#endif
#endif // DEBUG
#endif //PCH_H