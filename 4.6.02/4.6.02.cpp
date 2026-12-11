#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <set>


int main(int argc, char* argv[])
{
	std::vector<int> in{ 1, 5, 1, 3, 4, 4 };

	std::cout << "[IN]: \n";

	std::cout << in.size() << "\n";
	std::for_each(in.begin(), in.end(), [](int c) {std::cout << c << "\n"; });
	
	std::set<int> out;

	std::for_each(in.begin(), in.end(), [&out](int c) { out.insert(c); });
	
	std::cout << "[OUT]: \n";
	std::for_each(out.rbegin(), out.rend(), [](int c) {std::cout << c << "\n"; });

	return EXIT_SUCCESS;
}
