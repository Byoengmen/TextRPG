#pragma once

// 독립적인 인스턴스가 불가능한 추상 클래스 Singleton.
// 싱글톤 클래스를 상속받을 경우 생성 및 소멸을 Get, Destroy 함수로만 제어한다.
// 생성된 주소를 전역적으로 공유하는 형식으로, 이동, 복사, 기본 생성자 및 소멸자를 접근제어했다.

template <typename T>
class CSingleton abstract
{
protected:
	// 기본 생성자 및 기본소멸자는 자식 클래스에서 접근 가능하도록 protected 제어.
	CSingleton() = default;

	// 소멸 순서로 인해 부모클래스의 소멸자는 가상함수로.
	virtual ~CSingleton() = default;

private:
	// 복사 생성자 및 이동 생성자 삭제
	CSingleton(const CSingleton& rhs) = delete;
	CSingleton(CSingleton&& rhs) = delete;

	// 복사 대입 연산자 및 이동 대입 연산자 삭제
	CSingleton& operator = (const CSingleton& rhs) = delete;
	CSingleton& operator = (CSingleton&& rhs) = delete;

private:
	// 자신의 클래스를 포인터로 지닌 인스턴스 멤버변수
	static T* m_pInstance;

public:
	static T* GetInstance()
	{
		if (m_pInstance == nullptr)
		{
			// 인스턴스가 nullptr일때만 할당하고, 그 후론 할당된 값만 바로바로 return.
			m_pInstance = new T;
		}
		return m_pInstance;
	}

	static void DestroyInstance()
	{
		if (m_pInstance != nullptr)
		{
			// 뎅글링 포인터 방지를 위해 delete 후 nullptr 대입.
			delete m_pInstance;
			m_pInstance = nullptr;
		}
	}
};

template <typename T>
T* CSingleton<T>::m_pInstance = nullptr;

