# Articulus-Assignment
Circle Rasterization Candidate Name: Dinesh Kumaar K

Development Environment & Dependencies Development Environment: Windows 10/11, Visual Studio Code (with C/C++ Extension) & Visual Studio Solution (.sln / .vcxproj)
Compiler / Visual Studio Version: MinGW-w64 (g++ 64-bit x64 via MSYS2 UCRT64) / Visual Studio 2022 (MSVC v143, Win32/x64) Required Dependencies: 1) GLU 2) freeglut

Build Instructions 
Step 1 Ensure MSYS2 mingw-w64-ucrt-x86_64-freeglut is installed and C:\msys64\ucrt64\bin is in system PATH. 
Step 2 Open the project folder in VS Code. 
Step 3 Press Ctrl + Shift + B to build.

Run Instructions VS Code Terminal: 
Run .\Assignment.exe. 
Problem 1 Controls (Circle Rasterization) 
Left click press & drag: Sets the circle center at the press coordinates and defines the radius upon release. 
New circle: Automatically clears previous circle and bounding circles before rendering the new circle.

Algorithm Descriptions Problem 1 (Circle Rasterization): Evaluates the Euclidean distance from the user-defined circle center to all 400 grid points. Points whose distance falls within half a grid spacing (Δ / 2) of the target radius are highlighted. The minimum and maximum distances among highlighted points determine the inner and outer bounding circle radii.
