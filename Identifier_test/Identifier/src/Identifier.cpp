#include "Identifier.h"
#include <stdexcept>

Identifier::Identifier() = default;

std::string Identifier::GenerateNextIdentifier(const std::string& identifier)
{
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

    if (std::count(result.begin(), result.end(), '-') >= 9)
        throw std::overflow_error("Maximum identifier length reached");

    return "A1-" + result;
}