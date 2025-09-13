# groups.cmake

# group Main
add_library(Group_Main OBJECT
  "${SOLUTION_ROOT}/RTE/Device/STM32F103C8/startup_stm32f10x_md.s"
  "${SOLUTION_ROOT}/main.c"
)
target_include_directories(Group_Main PUBLIC
  $<TARGET_PROPERTY:${CONTEXT},INTERFACE_INCLUDE_DIRECTORIES>
)
target_compile_definitions(Group_Main PUBLIC
  $<TARGET_PROPERTY:${CONTEXT},INTERFACE_COMPILE_DEFINITIONS>
)
add_library(Group_Main_ABSTRACTIONS INTERFACE)
target_link_libraries(Group_Main_ABSTRACTIONS INTERFACE
  ${CONTEXT}_ABSTRACTIONS
)
target_compile_options(Group_Main PUBLIC
  $<TARGET_PROPERTY:${CONTEXT},INTERFACE_COMPILE_OPTIONS>
)
target_link_libraries(Group_Main PUBLIC
  Group_Main_ABSTRACTIONS
)
set(COMPILE_DEFINITIONS
  STM32F10X_MD
)
cbuild_set_defines(AS_ARM COMPILE_DEFINITIONS)
set_source_files_properties("${SOLUTION_ROOT}/RTE/Device/STM32F103C8/startup_stm32f10x_md.s" PROPERTIES
  COMPILE_FLAGS "${COMPILE_DEFINITIONS}"
)

# group Driver
add_library(Group_Driver OBJECT
  "${SOLUTION_ROOT}/1_application/led/led.c"
  "${SOLUTION_ROOT}/1_application/button/button.c"
  "${SOLUTION_ROOT}/driver/gpio.c"
)
target_include_directories(Group_Driver PUBLIC
  $<TARGET_PROPERTY:${CONTEXT},INTERFACE_INCLUDE_DIRECTORIES>
)
target_compile_definitions(Group_Driver PUBLIC
  $<TARGET_PROPERTY:${CONTEXT},INTERFACE_COMPILE_DEFINITIONS>
)
add_library(Group_Driver_ABSTRACTIONS INTERFACE)
target_link_libraries(Group_Driver_ABSTRACTIONS INTERFACE
  ${CONTEXT}_ABSTRACTIONS
)
target_compile_options(Group_Driver PUBLIC
  $<TARGET_PROPERTY:${CONTEXT},INTERFACE_COMPILE_OPTIONS>
)
target_link_libraries(Group_Driver PUBLIC
  Group_Driver_ABSTRACTIONS
)
