#pragma once

#include <iostream>

class Big_integer
{
public:
	Big_integer(const char* str);

	Big_integer(const Big_integer& other);
	Big_integer(Big_integer&& other) noexcept;

	Big_integer& operator= (const Big_integer& other);
	Big_integer& operator= (Big_integer&& other) noexcept;

	Big_integer operator+(const Big_integer& rhs) const;
	Big_integer operator*(unsigned short scalar) const;

	~Big_integer();

	friend std::ostream& operator<<(std::ostream& os, const Big_integer& number);

private:
	char* m_str = nullptr;
};
