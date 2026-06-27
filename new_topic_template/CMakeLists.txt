cmake_minimum_required(VERSION 3.20)

set(TOPIC_NAME new_topic) # <-- Change name here
set(TOPIC_TESTS ${TOPIC_NAME}_tests) 

file(GLOB_RECURSE TOPIC_SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")
file(GLOB_RECURSE TOPIC_HEADERS "${CMAKE_CURRENT_SOURCE_DIR}/include/*.hpp")
file(GLOB_RECURSE TOPIC_TEST_SRCS "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
file(GLOB_RECURSE MAIN_SOURCE "${CMAKE_CURRENT_SOURCE_DIR}/../src/*.cpp")

add_executable(${TOPIC_NAME}
    ${CMAKE_CURRENT_SOURCE_DIR}/main.cpp
    ${TOPIC_SOURCES}
    # ${MAIN_SOURCE}
)
target_compile_definitions(${TOPIC_NAME} PUBLIC TOPIC_NAME="${TOPIC_NAME}")
target_include_directories(${TOPIC_NAME} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include ${CMAKE_CURRENT_SOURCE_DIR}/../include)
message("Building project: ${TOPIC_NAME} in ${CMAKE_CURRENT_SOURCE_DIR}")

function(register_test NAME)
    add_executable(${NAME} ${ARGN})
    target_include_directories(${NAME} PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
    target_link_libraries(${NAME} PRIVATE GTest::gtest_main)
    gtest_discover_tests(${NAME})
endfunction()

register_test(${TOPIC_TESTS} ${TOPIC_TEST_SRCS} ${TOPIC_SOURCES} ${TOPIC_HEADERS})

add_custom_target(run_${TOPIC_NAME}
    COMMAND $<TARGET_FILE:${TOPIC_NAME}>
    DEPENDS ${TOPIC_NAME}
)

add_custom_target(run_tests_${TOPIC_NAME}
    COMMAND ${CMAKE_CTEST_COMMAND} --output-on-failure 
    DEPENDS ${TOPIC_TESTS}
)
