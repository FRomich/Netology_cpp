#pragma once

#include <cstddef>   
#include <stdexcept> 
#include <utility>   

template<class T>
class MyVector
{
public:

	MyVector() = default;

	MyVector(const MyVector&) = delete;
	MyVector& operator=(const MyVector&) = delete;

	MyVector(MyVector&&) = delete;
	MyVector& operator=(MyVector&&) = delete;

	~MyVector()
	{
		delete[] m_array;
	}

	T& at(size_t index)
	{
		if (index >= m_size)
			throw std::out_of_range("MyVector index out of range");

		return m_array[index];
	}

	const T& at(size_t index) const
	{
		if (index >= m_size)
			throw std::out_of_range("MyVector index out of range");

		return m_array[index];
	}

	void push_back(T value)
	{
		if (m_size == m_capacity)
		{
			const size_t new_capacity = (m_capacity == 0) ? 1 : m_capacity * 2;

			T* new_array = new T[new_capacity]{};

			for (size_t i = 0; i < m_size; ++i)
				new_array[i] = std::move(m_array[i]);

			delete[] m_array;

			m_array = new_array;
			m_capacity = new_capacity;
		}

		m_array[m_size++] = value;
	}

	size_t size()  const noexcept
	{
		return m_size;
	}

	size_t capacity()  const noexcept
	{
		return m_capacity;
	}

private:
	size_t m_size = 0;
	size_t m_capacity = 0;
	T* m_array = nullptr;

};
