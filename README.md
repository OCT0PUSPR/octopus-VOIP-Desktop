Pre-requisites:
The following needs to be installed and added to the system PATH environment variables:
- 7z
- Cmake
- QT 6.10 with Build tools component added and MSVC 2022 (Under QT 6.10 in the components screen when installing).
- Msys2
  
CMake build commands:
mkdir build
cd build
cmake .. -DENABLE_PREBUILT_SDK=OFF -DCMAKE_PREFIX_PATH="C:/Users/Amal/Desktop/QT/6.10.1/msvc2022_64" -G "Visual Studio 17 2022" -A x64

After the Cmake build is done, there will be a file called linphoneqt.sln in build folder.
Double click the solution file to open it in visual studio 2022, and then in the toolbar press on Build -> Build
