#include <iostream>
#include "MyTable.h"


int main(int argc, char* argv[])
{
	auto test = MyTable<int>(2, 3);

	std::cout << test.Size() << '\n';

	test[0][0] = 4;
	std::cout << test[0][0] << '\n';

	return EXIT_SUCCESS;
}
