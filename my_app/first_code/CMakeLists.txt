cmake_minimum_required(VERSION 3.20.0)

# Find Zephyr (expects ZEPHYR_BASE in env or provided via west build)
find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
project(highest_number)

# App sources
target_sources(app PRIVATE src/main.c)
