cmake_minimum_required(VERSION 3.16)

project(scintillation_counter)

find_package(Geant4 REQUIRED ui_all vis_all)

include(${Geant4_USE_FILE})

file(GLOB sources ${PROJECT_SOURCE_DIR}/*.cc)
file(GLOB headers ${PROJECT_SOURCE_DIR}/*.hh)

add_executable(scintillation_detector scintillation_detector.cc ${sources} ${headers})
target_link_libraries(scintillation_detector ${Geant4_LIBRARIES})

add_custom_target(scintillation_counter DEPENDS scintillation_detector)
