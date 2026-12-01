#include "Identifier.h"
#include <stdexcept>

Identifier::Identifier() = default;

std::string Identifier::GenerateNextIdentifier(const std::string& identifier)
{
    if (!IsValidIdentifier(identifier))
        throw std::invalid_argument("Invalid identifier");

    std::string result = identifier;

    for (std::size_t i = result.size(); i > 0; --i)
    {
        char& symbol = result[i - 1];

        if (symbol == '-')
            continue;

        if (std::isdigit(static_cast<unsigned char>(symbol)))
        {
            if (symbol != DIGITS[sizeof(DIGITS) - 2])
            {
                ++symbol;
                return result;
            }

            symbol = DIGITS[0];
            continue;
        }

        const char* position = std::strchr(LETTERS, symbol);

        if (position == nullptr)
            throw std::invalid_argument("Invalid identifier");

        if (position[1] != '\0')
        {
            symbol = position[1];
            return result;
        }

        symbol = LETTERS[0];
    }

    if (std::count(result.begin(), result.end(), '-') >= MAX_GROUPS - 1)
        throw std::overflow_error("Maximum identifier length reached");

    return "A1-" + result;
}

bool Identifier::IsValidIdentifier(const std::string& identifier) const
{
    if (identifier.empty())
        return false;

    std::size_t groupCount = 0;
    std::size_t pos = 0;

    while (pos < identifier.size())
    {
        if (std::strchr(LETTERS, identifier[pos]) == nullptr)
            return false;

        ++pos;

        if (pos >= identifier.size() ||
            std::strchr(DIGITS, identifier[pos]) == nullptr)
            return false;

        ++pos;
        ++groupCount;

        if (groupCount > MAX_GROUPS)
            return false;

        if (pos == identifier.size())
            return true;

        if (identifier[pos] != '-')
            return false;

        ++pos;

        if (pos == identifier.size())
            return false;
    }

    return false;
}