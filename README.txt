============================================================
README.txt
============================================================

PROGRAM TITLE:
Divide and Conquer Problem Solver

AUTHORS:
(Anasha Shahid Rana, Eman Binte Farid, Noor Fatima)

LANGUAGE:
C++

PLATFORM:
Windows (uses windows.h and conio.h)

============================================================
1. INTRODUCTION
============================================================

This program is a menu-driven C++ application that demonstrates
three classical Divide and Conquer algorithms:

1. Maximum Subarray Sum
2. Closest Pair of Points in a 2D Plane
3. Matrix Multiplication using Strassen’s Algorithm

The program allows both predefined inputs and user-defined inputs.
It is designed for educational purposes to help understand
divide and conquer strategies and their practical implementation.

============================================================
2. PROGRAM FEATURES
============================================================

• Interactive console-based menu
• Colored text output for better readability
• Predefined and user-defined inputs
• Efficient divide and conquer implementations
• Modular function-based design
• Handles invalid inputs gracefully

============================================================
3. MENU STRUCTURE
============================================================

Main Menu:
0. Exit
1. Maximum Subarray Sum
2. Closest Pair of Points
3. Matrix Multiplication (Strassen Method)

Each problem has a sub-menu with:
1. Predefined Input
2. User-Defined Input
3. Back to Main Menu

============================================================
4. ALGORITHMS IMPLEMENTED
============================================================

------------------------------------------------------------
4.1 Maximum Subarray Sum (Divide and Conquer)
------------------------------------------------------------

Problem:
Find the contiguous subarray with the maximum sum.

Time Complexity:
O(n log n)

Functions Used:

1. maxSubarraySum(vector<int>& arr)
   - Entry function
   - Checks for empty array
   - Calls MaxSum()

2. MaxSum(vector<int>& arr, int l, int h)
   - Recursively divides the array
   - Computes max sum in:
     • Left half
     • Right half
     • Crossing subarray

3. maxCrossingSum(vector<int>& arr, int l, int m, int h)
   - Finds maximum subarray sum that crosses the midpoint

------------------------------------------------------------
4.2 Closest Pair of Points in a Plane
------------------------------------------------------------

Problem:
Find the minimum distance between any two points in a 2D plane.

Time Complexity:
O(n log n)

Functions Used:

1. minDistance(vector<vector<double>>& points,
               vector<double>& closestP1,
               vector<double>& closestP2)
   - Sorts points by x-coordinate
   - Calls recursive utility function

2. minDistUtil(...)
   - Recursively divides the points
   - Computes minimum distance in left and right halves
   - Builds a strip for cross-boundary checking

3. stripClosest(...)
   - Finds the closest distance in the strip
   - Sorts strip by y-coordinate

4. distance(...)
   - Calculates Euclidean distance between two points
   - Updates closest point pair

5. compareX(), compareY()
   - Sorting helper functions

------------------------------------------------------------
4.3 Matrix Multiplication (Strassen’s Algorithm)
------------------------------------------------------------

Problem:
Multiply two matrices efficiently using Strassen’s method.

Time Complexity:
O(n^log2(7)) ≈ O(n^2.81)

Functions Used:

1. multiply(mat1, mat2)
   - Entry function
   - Pads matrices to nearest power of 2
   - Calls Strassen’s recursive method

2. strassen(mat1, mat2)
   - Recursive Strassen implementation
   - Uses 7 matrix multiplications instead of 8

3. add(a, b, size, sign)
   - Adds or subtracts matrices
   - sign = 1 → addition
   - sign = -1 → subtraction

4. resizeMatrix(mat, newR, newC)
   - Pads matrix with zeros

5. nextPowerOfTwo(n)
   - Finds nearest power of 2 ≥ n

6. printMatrix(mat, name)
   - Displays matrix output

============================================================
5. USER INTERFACE FUNCTIONS
============================================================

1. printHeader()
   - Displays ASCII art title

2. printMenu()
   - Displays main menu

3. printMaxSubArrayMenu()
   - Displays max subarray submenu

4. printClosestPointsMenu()
   - Displays closest pair submenu

5. printMatrixMultiplcationMenu()
   - Displays matrix multiplication submenu

6. choices()
   - Reads user menu choice

7. setColor(int color)
   - Changes console text color (Windows-specific)

8. clearScreen()
   - Waits for key press and clears screen

============================================================
6. INPUT AND OUTPUT
============================================================

Input:
• Integer arrays
• 2D points (x, y)
• Matrix dimensions and values

Output:
• Maximum subarray sum
• Closest pair distance and points
• Resultant matrix from multiplication

============================================================
7. ERROR HANDLING
============================================================

• Prevents empty array processing
• Ensures at least two points for closest pair
• Checks matrix dimension compatibility
• Handles invalid menu choices

============================================================
8. COMPILATION AND EXECUTION
============================================================

Compiler:
g++ (Windows / MinGW)

Compile:
g++ main.cpp -o DivideAndConquer

Run:
DivideAndConquer.exe

============================================================
9. CONCLUSION
============================================================

This program provides a clear and practical demonstration
of Divide and Conquer algorithms. The modular design and
menu-driven interface make it suitable for academic learning,
presentations, and algorithm analysis.

============================================================
END OF README
============================================================
