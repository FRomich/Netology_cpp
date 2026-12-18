#include <iostream>
#include <vector>
#include <memory>

template<typename T>
void move_vectors(T& src, T& dst)
{
    dst = std::move(src);
}


int main()
{
    std::vector <std::string> one = { "test_string1", "test_string2" };
    std::vector <std::string> two;

    std::cout << one.size() << '\n';
    std::cout << two.size() << '\n';

    move_vectors(one, two);

    std::cout << one.size() << '\n';
    std::cout << two.size() << '\n';

    return 0;
}