# GUI Calculator using C++ and Qt

## 1. Project Overview
This is a GUI-based calculator developed using C++ and Qt. It provides a graphical interface with buttons for numbers and arithmetic operations.

## 2. Technologies Used
- C++
- Qt 6
- Qt Widgets
- CMake
- MinGW/GCC compiler
- Visual Studio Code

## 3. Project Structure
- `main.cpp` — application entry point
- `mainwindow.cpp` — main window implementation
- `mainwindow.h` — main window class declaration
- `mainwindow.ui` — Qt UI/design file
- `CMakeLists.txt` — build and configuration instructions
- `.qtc/` or Qt Creator related files, if present
- `build/` — generated build files and executable (if present)

## 4. Prerequisites
The following should be installed:
- Qt 6.x
- MinGW compiler compatible with the installed Qt version
- CMake
- Visual Studio Code
- CMake Tools extension for VS Code
- C/C++ extension for VS Code

## 5. Opening the Project
1. Open Visual Studio Code.
2. Select **File** → **Open Folder**.
3. Open the Calculator project root folder.
4. Make sure `CMakeLists.txt` is visible in the Explorer.

## 6. Configure the Project
To configure the project in VS Code:
1. Open `CMakeLists.txt`.
2. Use the CMake Tools extension.
3. Select "CMake: Select a Kit".
4. Select the installed MinGW/GCC compiler that is compatible with Qt.
5. Allow CMake to configure the project.
6. If CMake configuration succeeds, the project is ready to build.

*Note: The terminal command `cmake` must be available in the system PATH. If CMake is not recognized, CMake needs to be installed or its bin directory needs to be added to PATH.*

## 7. Build the Project

### Using VS Code
- Open the Command Palette with `Ctrl + Shift + P`.
- Select "CMake: Build".
- Wait for the build to complete.
- The executable will be generated inside the configured build directory.

### Using Terminal
```bash
cmake --build build --config Debug
```
*Note: The exact build directory may vary depending on the CMake configuration/generator.*

## 8. Run the Calculator
1. After a successful build, locate the generated Calculator executable.
2. Run the Calculator executable. (If the CMake-generated executable path differs, locate the executable inside the build directory instead of assuming a fixed path.)
3. The GUI calculator window should open.
4. Use the number and arithmetic-operation buttons to perform calculations.

## 9. Troubleshooting

### "cmake is not recognized"
CMake is either not installed or its executable is not available in PATH.

### "The active file is not a Python source file"
This is unrelated to the C++/Qt project and usually occurs when a Python command/action is triggered while a C++/CMake file is active. It can be ignored for this project.

### "Build failed / Unable to configure the project"
This generally means CMake could not configure the project. Check:
- CMake installation
- selected compiler/kit
- Qt installation
- `CMakeLists.txt`
- compiler compatibility with Qt

### Qt header files are underlined/red in VS Code
This can indicate that VS Code IntelliSense has not correctly detected the Qt include paths or the CMake configuration has not completed successfully.

## 10. Expected Result
After successful configuration and build, running the executable should open the GUI calculator application.

## 11. Important Note
`CMakeLists.txt` is responsible for configuring the Qt project, linking Qt Core and Qt Widgets, and generating the executable.
