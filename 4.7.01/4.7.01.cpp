#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <set>


int main(int argc, char* argv[])
{
	std::vector<int> in{ 1, 1, 2, 5, 6, 1, 2, 4 };

	std::cout << "[IN]: \n";

	std::for_each(in.begin(), in.end(), [](int c) {std::cout << c << " "; });
	std::cout << '\n';
	
	std::sort(in.begin(), in.end());
	in.erase(std::unique(in.begin(), in.end()),in.end());

	std::cout << "[OUT]: \n";
	std::for_each(in.begin(), in.end(), [](int c) {std::cout << c << " "; });
	std::cout << '\n';

	return EXIT_SUCCESS;
}
