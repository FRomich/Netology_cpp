#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <map>


int main(int argc, char* argv[])
{
	std::string str{ "Hello world!!" };

	std::cout << "[IN]: " << str << '\n';

	std::unordered_map<char, int> simFreq;

	for (auto c : str)
	{
		++simFreq[c];
	}

	std::multimap<int, char, std::greater<int>> sorted;

	for (const auto& [symbol, count] : simFreq)
		sorted.emplace(count, symbol);

	std::cout << "[OUT]: \n";
	for (const auto& [count, symbol] : sorted)
		std::cout << symbol << ": " << count << '\n';

	return EXIT_SUCCESS;
}
