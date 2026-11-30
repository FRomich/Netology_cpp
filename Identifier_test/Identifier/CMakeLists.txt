add_library(Identifier SHARED
    src/Identifier.cpp
    include/Identifier.h
    include/Export.h
)

target_include_directories(Identifier
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(Identifier PUBLIC cxx_std_20)

target_compile_definitions(Identifier
    PRIVATE IDENTIFIER_EXPORTS
)