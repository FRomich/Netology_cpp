#include <iostream>

#include "Big_integer.h"


template<typename T>
void move_vectors(T& src, T& dst)
{
    dst = std::move(src);
}


int main()
{
    auto number1 = Big_integer("114575");
    auto number2 = Big_integer("78524");
    auto result = number1 + number2;
    auto multipl = number1 * 2;
    std::cout << result << '\n'; // 193099
    std::cout << multipl << '\n'; //229150

    return 0;
}