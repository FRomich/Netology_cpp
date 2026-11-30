#pragma once

#ifdef _WIN32

    #ifdef IDENTIFIER_EXPORTS
        #define IDENTIFIER_API __declspec(dllexport)
    #else
        #define IDENTIFIER_API __declspec(dllimport)
    #endif

#else

    #define IDENTIFIER_API

#endif