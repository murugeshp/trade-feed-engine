cmake_minimum_required(VERSION 3.20)

project(trade_feed_engine
    VERSION 0.1.0
    DESCRIPTION "A learning project for a modern C++ trade-processing pipeline"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# The first executable and tests will be added in the Week 1 exercises.
add_executable(trade_feed_engine src/main.cpp
        src/TradeEvent.h
        src/TradeEvent.cpp)
