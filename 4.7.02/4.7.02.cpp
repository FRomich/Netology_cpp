#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <set>


template<typename T>
void print_container(const T& conteiner)
{
	std::for_each(conteiner.begin(), conteiner.end(), [](const auto& el) {std::cout << el << " "; });
	std::cout << '\n';
}

int main(int argc, char* argv[])
{
	std::set<std::string> test_set = { "one", "two", "three", "four" };
	print_container(test_set); 

	std::list<std::string> test_list = { "one", "two", "three", "four" };
	print_container(test_list); 

	std::vector<std::string> test_vector = { "one", "two", "three", "four" };
	print_container(test_vector);

	return EXIT_SUCCESS;
}
