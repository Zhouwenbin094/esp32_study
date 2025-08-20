# Distributed under the OSI-approved BSD 3-Clause License.  See accompanying
# file Copyright.txt or https://cmake.org/licensing for details.

cmake_minimum_required(VERSION 3.5)

file(MAKE_DIRECTORY
  "D:/Software/Espressif/frameworks/esp-idf-v5.1.2/components/bootloader/subproject"
  "D:/project/esp32_project/esp32_git/esp32_demo/build/bootloader"
  "D:/project/esp32_project/esp32_git/esp32_demo/build/bootloader-prefix"
  "D:/project/esp32_project/esp32_git/esp32_demo/build/bootloader-prefix/tmp"
  "D:/project/esp32_project/esp32_git/esp32_demo/build/bootloader-prefix/src/bootloader-stamp"
  "D:/project/esp32_project/esp32_git/esp32_demo/build/bootloader-prefix/src"
  "D:/project/esp32_project/esp32_git/esp32_demo/build/bootloader-prefix/src/bootloader-stamp"
)

set(configSubDirs )
foreach(subDir IN LISTS configSubDirs)
    file(MAKE_DIRECTORY "D:/project/esp32_project/esp32_git/esp32_demo/build/bootloader-prefix/src/bootloader-stamp/${subDir}")
endforeach()
if(cfgdir)
  file(MAKE_DIRECTORY "D:/project/esp32_project/esp32_git/esp32_demo/build/bootloader-prefix/src/bootloader-stamp${cfgdir}") # cfgdir has leading slash
endif()
