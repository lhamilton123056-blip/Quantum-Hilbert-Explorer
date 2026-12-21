cmake_minimum_required(VERSION 3.20)

project(MySQLConnectorTest LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(mysql-concpp CONFIG REQUIRED)

add_executable(MySQLConnectorTest main.cpp)

target_link_libraries(MySQLConnectorTest
    PRIVATE
    mysql::concpp-jdbc
)

add_custom_command(TARGET MySQLConnectorTest POST_BUILD
    COMMAND "${CMAKE_COMMAND}" -E copy_directory
    "C:/Program Files/MySQL/MySQL Connector C++ 26.10/lib64"
    "$<TARGET_FILE_DIR:MySQLConnectorTest>"
    COMMENT "Copying MySQL Connector DLLs..."
    VERBATIM
)
target_include_directories(MySQLConnectorTest
    PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/Archivos_H"
)