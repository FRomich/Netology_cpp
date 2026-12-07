#include <iostream>
#include "Squaring.h"
#include <vector>

std::ostream& operator<<(std::ostream& os, const std::vector<int>& values)
{
	os << "[ ";

	for (const auto& value : values)
		os << value << ' ';

	os << "]";

	return os;
}
int main(int argc, char* argv[])
{
	const int a = 3;
	std::cout << "[IN]: " << a << '\n';
	std::cout << "[OUT]: " << sqr(a) << '\n';

	const std::vector<int> b{ -1, 4, 8 };
	std::cout << "[IN]: " << b << '\n';
	std::cout << "[OUT]: " << sqr(b) << '\n';

	return EXIT_SUCCESS;
}
