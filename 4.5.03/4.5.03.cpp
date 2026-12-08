#include <iostream>
#include <vector>
#include <algorithm>

template<typename T>
void print_vector(T arr)
{
	for (size_t i = 0; i < arr.size(); ++i)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << '\n';
}

class Div3
{
public:
	void operator()(int value)
	{
		if (value % 3 == 0)
		{
			m_sum += value;
			++m_count;
		}
	}

	int get_sum() const noexcept
	{
 		return m_sum;
	}

	int get_count() const noexcept
	{
		return m_count;
	}

private:
	int m_sum = 0;
	int m_count = 0;
};

int main(int argc, char* argv[])
{	
	std::vector<int> in{4, 1, 3, 6, 25, 54};

	std::cout << "[IN]: ";
	print_vector(in);

	Div3 div3 = std::for_each(in.begin(), in.end(), Div3{});

	std::cout << "[OUT]: get_sum() = " << div3.get_sum() << '\n';
	std::cout << "[OUT]: get_count() = " << div3.get_count() << '\n';
	return EXIT_SUCCESS;
}
