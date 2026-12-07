#include "pch.h"
#include "MainGame.h"
#include "Define.h"
int main()
{
    // Debug시에만 메모리 누수를 검사.
#ifdef _DEBUG
    _CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);
#endif

    // CMainGame는 싱글톤으로 프로그램의 진입점이자, 가장 포괄적인 클래스로 동작함.
    CMainGame::GetInstance()->Run();

    // Run함수가 모두 끝나면 게임이 종료되었다는 의미로, CMainGame의 메모리를 해제하는 함수를 호출.
    CMainGame::DestroyInstance();

    // .exe 종료.
    return 0;
}
