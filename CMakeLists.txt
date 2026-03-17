cmake_minimum_required(VERSION 3.16)
project(QtConsoleApp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 COMPONENTS Core Widgets Gui REQUIRED) 

qt_standard_project_setup()

qt_add_executable(tuiview_tile main.cpp mainwindow.cpp)

target_link_libraries(tuiview_tile PRIVATE Qt6::Core Qt6::Widgets Qt6::Gui)
