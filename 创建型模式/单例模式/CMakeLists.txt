# 定义一个变量保存可执行文件名字
set(EXE_NAME Singleton)

file(GLOB SRC_FILES
    ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp
)

# 使用变量
add_executable(${EXE_NAME} ${SRC_FILES} main.cpp)

# 添加 include 路径
target_include_directories(${EXE_NAME}
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)