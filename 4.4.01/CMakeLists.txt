cmake_minimum_required (VERSION 3.20)

project("4.4.01" LANGUAGES CXX)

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

add_executable (${PROJECT_NAME}
	"4.4.01.cpp"
)

target_link_libraries(${PROJECT_NAME} PRIVATE Catch2::Catch2)


