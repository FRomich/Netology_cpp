#include <iostream>

#include "MyVector.h"

int main(int argc, char* argv[])
{
	MyVector<int> myInt;

	std::cout << "Size: " << myInt.size() << " capacity: " << myInt.capacity() << '\n';

	myInt.push_back(10);

	std::cout << "Size: " << myInt.size() << " capacity: " << myInt.capacity() << '\n';

	myInt.push_back(10);

	std::cout << "Size: " << myInt.size() << " capacity: " << myInt.capacity() << '\n';

	myInt.push_back(10);

	std::cout << "Size: " << myInt.size() << " capacity: " << myInt.capacity() << '\n';

	myInt.push_back(10);

	std::cout << "Size: " << myInt.size() << " capacity: " << myInt.capacity() << '\n';

	myInt.push_back(10);

	std::cout << "Size: " << myInt.size() << " capacity: " << myInt.capacity() << '\n';

	return EXIT_SUCCESS;
}
