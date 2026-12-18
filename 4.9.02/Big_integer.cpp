#include "Big_integer.h"

#include <cstring>
#include <stdexcept>
#include <algorithm>
#include <iostream>

Big_integer::Big_integer(const char* str)
{
	const size_t size = std::strlen(str) + 1;
	m_str = new char[size];
	std::memcpy(m_str, str, size);
};

Big_integer::Big_integer(const Big_integer& other)
{
	const size_t size = std::strlen(other.m_str) + 1;
	m_str = new char[size];
	std::memcpy(m_str, other.m_str, size);
};
Big_integer::Big_integer(Big_integer&& other) noexcept
	: m_str(other.m_str)
{
	other.m_str = nullptr;
};

Big_integer& Big_integer::operator= (const Big_integer& other)
{
	if (this == &other)
		return *this;

	if (other.m_str == nullptr)
	{
		delete[] m_str;
		m_str = nullptr;
		return *this;
	}

	const size_t size = std::strlen(other.m_str) + 1;

	char* temp = new char[size];
	std::memcpy(temp, other.m_str, size);

	delete[] m_str;
	m_str = temp;

	return *this;
};

Big_integer& Big_integer::operator= (Big_integer&& other) noexcept 
{
	if (this == &other)
		return *this;

	delete[] m_str;

	m_str = other.m_str;
	other.m_str = nullptr;

	return *this;
};

Big_integer Big_integer::operator+(const Big_integer& rhs) const
{
	if (!m_str || !rhs.m_str)
		throw std::runtime_error("Invalid Big_integer");

	const size_t len1 = std::strlen(m_str);
	const size_t len2 = std::strlen(rhs.m_str);

	const size_t maxLen = std::max(len1, len2);

	char* result = new char[maxLen + 2];

	result[maxLen + 1] = '\0';

	int carry = 0;
	size_t i = len1;
	size_t j = len2;
	size_t k = maxLen + 1;

	while (i > 0 || j > 0 || carry)
	{
		int sum = carry;

		if (i > 0)
			sum += m_str[--i] - '0';

		if (j > 0)
			sum += rhs.m_str[--j] - '0';

		result[--k] = char('0' + sum % 10);
		carry = sum / 10;
	}

	Big_integer temp(result + k);

	delete[] result;

	return temp;

};
Big_integer Big_integer::operator*(unsigned short scalar) const
{
	Big_integer result("0");

	for (int i = 0; i < scalar; ++i)
	{
		result = result + *this;
	}

	return result;
};

Big_integer::~Big_integer()
{
	delete[] m_str;
};

std::ostream& operator<<(std::ostream& os, const Big_integer& number)
{
	if (number.m_str)
		os << number.m_str;
	else
		os << "0";

	return os;
}