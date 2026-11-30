cmake_minimum_required (VERSION 3.20)

project("identy_test" LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

Include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.8.1
)

FetchContent_MakeAvailable(Catch2)

add_subdirectory(Identifier)

add_executable (${PROJECT_NAME}
	"main.cpp"
)

target_link_libraries(${PROJECT_NAME} 
	PRIVATE 
		Identifier
		Catch2::Catch2
)

#POST_BUILD
add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        $<TARGET_FILE:Identifier>
        $<TARGET_FILE_DIR:${PROJECT_NAME}>
)
