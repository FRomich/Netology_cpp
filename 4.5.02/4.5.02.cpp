#include <iostream>
#include "MyTable.h"


int main(int argc, char* argv[])
{
	try
	{
		auto test = MyTable<int>(2, 3);

		std::cout << test.Size() << '\n';

		test[0][0] = 4;
		std::cout << test[0][0] << '\n';
	}
	catch (std::invalid_argument err)
	{
		std::cout << err.what() << '\n';
	}
	catch (std::out_of_range err)
	{
		std::cout << err.what() << '\n';
	}
	catch (...)
	{
		std::cout << "Other errors" << '\n';
	}
	
	return EXIT_SUCCESS;
}
