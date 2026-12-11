#pragma once
#include <vector>
#include <algorithm>

template<typename T>
T sqr(T a)
{
	return a * a;
}

template<typename T>
std::vector<T> sqr(const std::vector<T>& a)
{
    std::vector<T> result = a;

    std::for_each(result.begin(), result.end(),
        [](T& value)
        {
            value *= value;
        });

    return result;
}