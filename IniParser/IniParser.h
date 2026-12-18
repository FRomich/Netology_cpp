#pragma once

template <typename T>
class Value
{
public:
	Value() = default;
	~Value() = default;

private:
	T m_value{};
};

class Ini_parser
{
public:
	explicit Ini_parser(const char* filename)
	{
	}

	template <typename T>
	Value<T> get_value(const char* sectionValue)
	{
		return Value<T>{};
	}

	~Ini_parser() = default;

private:

};

