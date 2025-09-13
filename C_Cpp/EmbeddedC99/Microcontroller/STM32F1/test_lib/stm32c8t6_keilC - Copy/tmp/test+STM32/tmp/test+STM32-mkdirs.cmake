# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION ${CMAKE_VERSION}) # this file comes with cmake

# If CMAKE_DISABLE_SOURCE_CHANGES is set to true and the source directory is an
# existing directory in our source tree, calling file(MAKE_DIRECTORY) on it
# would cause a fatal error, even though it would be a no-op.
if(NOT EXISTS "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32")
  file(MAKE_DIRECTORY "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32")
endif()
file(MAKE_DIRECTORY
  "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/1"
  "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32"
  "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32/tmp"
  "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32/src/test+STM32-stamp"
  "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32/src"
  "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32/src/test+STM32-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32/src/test+STM32-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "F:/libraries/C_Cpp/EmbeddedC99/Microcontroller/STM32F1/test_lib/stm32c8t6_keilC - Copy/tmp/test+STM32/src/test+STM32-stamp${cfgdir}") # cfgdir has leading slash
endif()
