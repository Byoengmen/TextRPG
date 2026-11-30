#pragma once

template <typename T>
class CSingleton
{
protected:
	CSingleton() = default;
	virtual ~CSingleton() = default;

private:
	CSingleton(const CSingleton& rhs) = delete;
	CSingleton(CSingleton&& rhs) = delete;

	CSingleton& operator = (const CSingleton& rhs) = delete;
	CSingleton& operator = (CSingleton&& rhs) = delete;

private:
	static T* m_pInstance;

public:
	static T* GetInstance()
	{
		if (m_pInstance == nullptr)
		{
			m_pInstance = new T;
		}
		return m_pInstance;
	}

	static void DestroyInstance()
	{
		if (m_pInstance != nullptr)
		{
			delete m_pInstance;
			m_pInstance = nullptr;
		}
	}
};

template <typename T>
T* CSingleton<T>::m_pInstance = nullptr;

