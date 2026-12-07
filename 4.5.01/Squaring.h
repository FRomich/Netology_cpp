#pragma once
#include <vector>

template<typename Type>
Type sqr(Type a)
{
	return a * a;
}

template<>
std::vector<int> sqr(std::vector<int> a)
{
	for (auto& value : a)
		value *= value;

	return a;
}