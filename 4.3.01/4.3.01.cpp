#include <iostream>
#include <stdexcept>

class Smart_array
{
private:
	int m_last;
	int m_count;
	int* m_arr;

public:
	Smart_array(int count)
	{
		if (count <= 0)
			throw std::runtime_error("The quantity must be positive");
		m_arr = new int[count];
		m_last = 0;
		m_count = count;
	}

	Smart_array(const Smart_array& other)
		: m_last(other.m_last), m_count(other.m_count)
	{
		m_arr = new int[m_count];
		for (int i = 0; i < m_last; ++i)
		{
			m_arr[i] = other.m_arr[i];
		}
	}

	~Smart_array()
	{
		delete[] m_arr;
	}

	Smart_array& operator=(Smart_array other)
	{
		std::swap(m_last, other.m_last);
		std::swap(m_count, other.m_count);
		std::swap(m_arr, other.m_arr);
		return *this;
	}

	void add_element(int el)
	{
		if (m_last == m_count)
			throw std::out_of_range("The array is filled");
		m_arr[m_last++] = el;
	}

	int& get_element(int idx)
	{
		if (idx >= m_last || idx < 0)
			throw std::out_of_range("Invalid index");
		return m_arr[idx];
	}
};

int main()
{
    try {
		//Smart_array arr(-2);
		Smart_array arr(5);
		arr.add_element(1);
		arr.add_element(4);
		arr.add_element(155);
		arr.add_element(14);
		arr.add_element(15);
		//arr.add_element(33);
		std::cout << arr.get_element(1) << std::endl;

		Smart_array new_array(2);
		new_array.add_element(44);
		new_array.add_element(34);
		arr = new_array;

		std::cout << arr.get_element(1) << std::endl;
	}
	catch (const std::exception& ex) {
		std::cout << ex.what() << std::endl;
	}
}

