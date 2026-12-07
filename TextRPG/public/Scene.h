#pragma once
#include "Define.h"
class CScene abstract
{
protected:
	// 독립적인 인스턴스화가 불가능한 추상 클래스임으로, 생성자 접근제어.
	CScene();

public:
	// 마찬가지로 자식클래스에서 소멸자 호출 시 호출순서로 인한 소멸자 가상화.
	virtual ~CScene() = default;

protected:
	// 씬에서 사용자의 입력값을 저장하는 멤버함수.
	int		m_iInput;

public:
	// 순수 가상 함수로. Scene을 상속받는 모든 클래스가 아래 함수를 구현하지 않을 경우 컴파일 에러가 나도록 설계함.
	virtual	void	Initialize()	PURE;
	virtual	void	Update()		PURE;
	virtual	void	Render()		PURE;
	virtual	void	Release()		PURE;
};

