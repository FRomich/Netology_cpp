#include <iostream>
#include <vector>
#include <memory>

template <typename T>
class MyUniquePtr
{
public:	
	MyUniquePtr(T* ptr = nullptr) noexcept
		: m_ptr(ptr) {}

	MyUniquePtr(const MyUniquePtr&) = delete;
	MyUniquePtr& operator=(const MyUniquePtr&) = delete;


	T& operator*() const 
	{
		if (m_ptr == nullptr)
			throw std::runtime_error("Dereferencing nullptr");

		return *m_ptr; 
	}

	T* release() noexcept
	{
		T* temp = m_ptr;
		m_ptr = nullptr;
		return temp;
	}

	~MyUniquePtr() 
	{
		delete m_ptr; 
		std::cout << "Destructor called, memory released." << std::endl;
	}

private:
	T* m_ptr = nullptr;
};

int main()
{
	MyUniquePtr<int> ptr1(new int(10));

	std::cout << *ptr1 << std::endl;

	*ptr1 = 20;

	std::cout << *ptr1 << std::endl;

	std::cout << ptr1.release() << std::endl;

    return 0;
}