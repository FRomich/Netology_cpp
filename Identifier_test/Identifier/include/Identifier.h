#pragma once

#include "Export.h"

#include <string>
#include <cstdint>

class IDENTIFIER_API Identifier
{
public:
    Identifier();

    /// <summary>
    /// The function generates a new identifier based on the passed value.
    /// </summary>
    /// <param name="identifier"></param>
    /// <returns></returns>
    std::string GenerateNextIdentifier(const std::string& identifier);

private:
    static constexpr char LETTERS[] = "ABCEHIKLNOPRSTUWXYZ";
    static constexpr char DIGITS[] = "123456789";
    static constexpr std::size_t MAX_GROUPS = 10;

    bool IsValidIdentifier(const std::string& identifier) const;
};