#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
#include <bits/stdc++.h>
#include <algorithm>
#include <windows.h>
#include <conio.h>
using namespace std;

int maxCrossingSum(vector<int> &arr, int l, int m, int h);
int MaxSum(vector<int> &arr, int l, int h);
int maxSubarraySum(vector<int> &arr);

bool compareY(const vector<double> &p1, const vector<double> &p2);
bool compareX(const vector<double> &p1, const vector<double> &p2);
double distance(const vector<double> &p1, const vector<double> &p2, vector<double> &closestP1, vector<double> &closestP2, double &minDist);
double stripClosest(vector<vector<double>> &strip, double d, vector<double> &closestP1, vector<double> &closestP2, double &minDist);
double minDistUtil(vector<vector<double>> &points, int left, int right, vector<double> &closestP1, vector<double> &closestP2, double &minDist);
double minDistance(vector<vector<double>> &points, vector<double> &closestP1, vector<double> &closestP2);

void printMatrix(const vector<vector<int>> &mat, const string &name);
int nextPowerOfTwo(int n);
vector<vector<int>> resizeMatrix(vector<vector<int>> &mat, int newR, int newC);
vector<vector<int>> multiply(vector<vector<int>> &mat1, vector<vector<int>> &mat2);
vector<vector<int>> add(vector<vector<int>> a, vector<vector<int>> b, int size, int sign = 1);
vector<vector<int>> strassen(vector<vector<int>> mat1, vector<vector<int>> mat2);

void printMenu();
void printHeader();
int choices();
void printMaxSubArrayMenu();
void printClosestPointsMenu();
void printMatrixMultiplcationMenu();
void setColor(int color);
void clearScreen();

int main()
{
    while (true)
    {
        system("cls");
        printMenu();
        int ch = choices();
        if (ch < 0 || ch > 3)
        {
            cout << "Invalid menu choice. Exiting program.\n";
            clearScreen();
            continue;
        }
        if (ch == 0)
        {
            return 0;
        }
        if (ch == 1)
        {
            while (true)
            {
                system("cls");
                printHeader();
                printMaxSubArrayMenu();
                int option = choices();
                if (option == 1)
                {
                    vector<int> arr = {2, 3, 4, 5, 7};
                    setColor(10);
                    for (int i = 0; i < arr.size(); i++)
                    {
                        cout << arr[i] << " ";
                    }
                    cout << endl;
                    cout << "The maximum sum of subarray is: ";
                    cout << maxSubarraySum(arr);
                    clearScreen();
                    setColor(7);
                }
                if (option == 2)
                {
                    vector<int> arr;
                    int x;
                    int size;
                    setColor(10);
                    cout << "Enter the number of elements you want to add: ";
                    cin >> size;
                    if (size <= 0)
                    {
                        cout << "Invalid size. Array must contain at least one element.\n";
                        clearScreen();
                        continue;
                    }
                    cout << "Enter the elements of array (): ";
                    for (int i = 0; i < size; i++)
                    {
                        cin >> x;
                        arr.push_back(x);
                    }

                    for (int i = 0; i < arr.size(); i++)
                    {
                        cout << arr[i] << " ";
                    }
                    cout << endl;
                    cout << "The maximum sum of subarray is: ";
                    cout << maxSubarraySum(arr);
                    
                    clearScreen();
                    setColor(7);
                }
                if (option == 3)
                {
                    break;
                }
            }
        }
        if (ch == 2)
        {
            while (true)
            {
                system("cls");
                printHeader();
                printClosestPointsMenu();
                int option = choices();

                if (option == 1)
                {   
                    setColor(10);
                    vector<vector<double>> points = {{-1, -2}, {0, 0}, {1, 2}, {2, 3}};
                    cout << "The given points are: " << endl;
                    for (int i = 0; i < points.size(); i++)
                    {
                        cout << "Point " << i << ":\t";
                        for (int j = 0; j < points[i].size(); j++)
                        {
                            cout << points[i][j] << " ";
                        }
                        cout << endl;
                    }

                    vector<double> p1, p2;
                    double minDist = minDistance(points, p1, p2);

                    cout << fixed << setprecision(6);
                    cout << "Minimum Distance: " << minDist << endl;

                    cout << "Closest Points:\n";
                    cout << "(" << p1[0] << ", " << p1[1] << ")\n";
                    cout << "(" << p2[0] << ", " << p2[1] << ")\n";

                    clearScreen();
                    setColor(7);
                }
                if (option == 2)
                {   
                    setColor(10);
                    int numPoints;
                    int cols = 2;
                    cout << "Enter the number of Points you want to add: ";
                    cin >> numPoints;
                    if (numPoints < 2)
                    {
                        cout << "Invalid input: At least 2 points are required.\n";
                        clearScreen();
                        continue;
                    }
                    vector<vector<double>> points(numPoints, vector<double>(cols));

                    cout << "Enter the points (first add x-coordinate, then add y-coordinate): ";
                    // for (int i = 0; i < numPoints; i++) {
                    //      cin >> points[i][0] >> points[i][1];
                    //         }
                    for (int i = 0; i < numPoints; i++)
                    {
                        for (int j = 0; j < cols; j++)
                        {
                            cin >> points[i][j];
                        }
                    }

                    cout << "You entered points: " << endl;
                    for (int i = 0; i < points.size(); i++)
                    {
                        cout << "Point " << i << ":\t";
                        for (int j = 0; j < points[i].size(); j++)
                        {
                            cout << points[i][j] << " ";
                        }
                        cout << endl;
                    }

                    vector<double> p1, p2;
                    double minDist = minDistance(points, p1, p2);
                    if (minDist == -1)
                    {
                        cout << "Closest pair cannot be determined.\n";
                    }
                    else
                    {
                        cout << fixed << setprecision(6);
                        cout << "Minimum Distance: " << minDist << endl;
                        cout << "Closest Points:\n";
                        cout << "(" << p1[0] << ", " << p1[1] << ")\n";
                        cout << "(" << p2[0] << ", " << p2[1] << ")\n";
                    }

                    clearScreen();
                    setColor(7);
                }
                if (option == 3)
                {
                    break;
                }
            }
        }

        if (ch == 3)
        {   
            while (true)
            {  
                system("cls");
                printHeader();
                printMatrixMultiplcationMenu();
                int option = choices();

                if (option == 1)
                {   
                    setColor(10);
                    vector<vector<int>> mat1 = {
                        {1, 2, 3},
                        {4, 5, 6}};

                    vector<vector<int>> mat2 = {
                        {7, 8},
                        {9, 10},
                        {11, 12}};

                    // Display input matrices
                    printMatrix(mat1, "Matrix A");
                    printMatrix(mat2, "Matrix B");

                    // Multiply matrices
                    vector<vector<int>> res = multiply(mat1, mat2);

                    // Display result
                    printMatrix(res, "Result Matrix (A x B)");

                    clearScreen();
                    setColor(7);
                }

                if (option == 2)
                {
                    int r1, c1, r2, c2;

                    setColor(10);
                    cout << "Enter rows of first matrix: ";
                    cin >> r1;
                    cout << "Enter columns of first matrix: ";
                    cin >> c1;

                    vector<vector<int>> mat1(r1, vector<int>(c1));
                    cout << "Enter elements of first matrix:\n";
                    for (int i = 0; i < r1; i++)
                        for (int j = 0; j < c1; j++)
                            cin >> mat1[i][j];

                    cout << "Enter rows of second matrix: ";
                    cin >> r2;
                    cout << "Enter columns of second matrix: ";
                    cin >> c2;

                    vector<vector<int>> mat2(r2, vector<int>(c2));
                    cout << "Enter elements of second matrix:\n";
                    for (int i = 0; i < r2; i++)
                        for (int j = 0; j < c2; j++)
                            cin >> mat2[i][j];

                    if (c1 != r2)
                    {
                        cout << "Matrix multiplication not possible!\n";
                        cout << "Columns of Matrix A must equal rows of Matrix B.\n";
                        clearScreen();
                        continue;
                    }

                    printMatrix(mat1, "Matrix A");
                    printMatrix(mat2, "Matrix B");

                    vector<vector<int>> res = multiply(mat1, mat2);
                    printMatrix(res, "Result Matrix (A x B)");

                    clearScreen();
                    setColor(7);
                    
                }
                if (option == 3)
                {
                    break;
                }
            }
        }
    }

    return 0;
}

// Find the maximum possible sum in arr[] such that arr[m]
// is part of it
int maxCrossingSum(vector<int> &arr, int l, int m, int h)
{

    // Include elements on left of mid.
    int sum = 0;
    int leftSum = INT_MIN;
    for (int i = m; i >= l; i--)
    {
        sum = sum + arr[i];
        if (sum > leftSum)
            leftSum = sum;
    }

    // Include elements on right of mid
    sum = 0;
    int rightSum = INT_MIN;
    for (int i = m + 1; i <= h; i++)
    {
        sum = sum + arr[i];
        if (sum > rightSum)
            rightSum = sum;
    }

    // Return the sum of maximum left, right, and
    // cross subarray
    return (leftSum + rightSum);
}

// Returns sum of maximum sum subarray in arr[l..h]
int MaxSum(vector<int> &arr, int l, int h)
{

    // Invalid Range: low is greater than high
    if (l > h)
        return INT_MIN;

    // Base Case: Only one element
    if (l == h)
        return arr[l];

    // Find middle point
    int m = l + (h - l) / 2;

    // Compute the maximum of the three cases:
    int leftSum = MaxSum(arr, l, m);
    int rightSum = MaxSum(arr, m + 1, h);
    int crossSum = maxCrossingSum(arr, l, m, h);

    // Return the maximum of the three
    if (leftSum >= rightSum && leftSum >= crossSum)
        return leftSum;
    else if (rightSum >= leftSum && rightSum >= crossSum)
        return rightSum;
    else
        return crossSum;
}

int maxSubarraySum(vector<int> &arr)
{
    int n = arr.size();
    if (arr.empty())
    {
        cout << "Error: Array is empty. Cannot compute maximum subarray sum.\n";
        return 0;
    }
    return MaxSum(arr, 0, n - 1);
}

// Function to compute Euclidean distance between two points
double distance(const vector<double> &p1, const vector<double> &p2, vector<double> &closestP1, vector<double> &closestP2, double &minDist)
{

    double d = sqrt((p1[0] - p2[0]) * (p1[0] - p2[0]) +
                    (p1[1] - p2[1]) * (p1[1] - p2[1]));

    if (d < minDist)
    {
        minDist = d;
        closestP1 = p1;
        closestP2 = p2;
    }
    return d;
}

void printHeader()
{
    cout << "DIVIDE AND CONQUER PROBLEM SOLVER" << endl;
    setColor(11);
    cout << "________  .__      .__    .___                          .___ _________                                                   " << endl;
    cout << "\\______ \\ |__|__  _|__| __| _/____   _____    ____    __| _/ \\_   ___ \\  ____   ____   ________ __   ___________    " << endl;
    cout << " |    |  \\|  \\  \\/ /  |/ __ |/ __ \\  \\__  \\  /    \\  / __ |  /    \\  \\/ /  _ \\ /    \\ / ____/  |  \\_/ __ \\_  __ \\ " << endl;
    cout << " |    `   \\  |\\   /|  / /_/ \\  ___/   / __ \\|   |  \\/ /_/ |  \\     \\___(  <_> )   |  < <_|  |  |  /\\  ___/|  | \\/ " << endl;
    cout << "/_______  /__| \\_/ |__\\____ |\\___  > (____  /___|  /\\____ |   \\______  /\\____/|___|  /\\__   |____/  \\___  >__|    " << endl;
    cout << "        \\/                 \\/    \\/       \\/     \\/      \\/          \\/            \\/    |__|           \\/        " << endl;
    setColor(7);
}

void printMenu()
{
    printHeader();
    setColor(13);
    cout << "0. PRESS 0 TO EXIT" << endl;
    cout << "1. MAXIMUM SUBARRAY SUM" << endl;
    cout << "2. CLOSEST PAIR OF POINTS IN PLANE" << endl;
    cout << "3. MATRIX MULTIPLICATION" << endl;
    // cout << "4. BACK MENU" << endl;
    cout << "your choice: " << endl;
    setColor(7);
}

int choices()
{
    int choice;
    cin >> choice;
    return choice;
}

void printMaxSubArrayMenu()
{   
    setColor(15);
    cout << "MAXIMUM SUBARRAY PROBLEM" << endl;
    cout << "1. Pre-Defined Input" << endl;
    cout << "2. User-Defined Input" << endl;
    cout << "3. BACK MENU" << endl;
    cout << "your choice: ";
    setColor(7);
}

void printClosestPointsMenu()
{   
    setColor(14);
    cout << "CLOSEST POINTS IN A PLANE" << endl;
    cout << "1. Pre-Defined Input" << endl;
    cout << "2. User-Defined Input" << endl;
    cout << "3. BACK MENU" << endl;
    cout << "your choice: ";
    setColor(7);
}

void printMatrixMultiplcationMenu()
{   
    setColor(9);
    cout << "MATRIX MULTIPLACATION STRASSEN METHOD" << endl;
    cout << "1. Pre-Defined Input" << endl;
    cout << "2. User-Defined Input" << endl;
    cout << "3. BACK MENU" << endl;
    cout << "your choice: ";
    setColor(7);
}
double distance(const vector<double> &p1, const vector<double> &p2)
{
    return sqrt((p1[0] - p2[0]) * (p1[0] - p2[0]) +
                (p1[1] - p2[1]) * (p1[1] - p2[1]));
}

// Comparison function to sort points by x-coordinate
bool compareX(const vector<double> &p1, const vector<double> &p2)
{
    return p1[0] < p2[0];
}

// Comparison function to sort points by y-coordinate
bool compareY(const vector<double> &p1, const vector<double> &p2)
{
    return p1[1] < p2[1];
}

// Function to find the minimum distance in the strip
double stripClosest(vector<vector<double>> &strip,
                    double d,
                    vector<double> &closestP1,
                    vector<double> &closestP2,
                    double &minDist)
{

    sort(strip.begin(), strip.end(), compareY);
    double localMin = d;

    for (int i = 0; i < strip.size(); ++i)
    {
        for (int j = i + 1; j < strip.size() &&
                            (strip[j][1] - strip[i][1]) < localMin;
             ++j)
        {

            double curr = distance(strip[i], strip[j],
                                   closestP1, closestP2, minDist);
            localMin = min(localMin, curr);
        }
    }
    return localMin;
}

// Divide and conquer function to find the minimum distance
double minDistUtil(vector<vector<double>> &points,
                   int left, int right,
                   vector<double> &closestP1,
                   vector<double> &closestP2,
                   double &minDist)
{

    if (right - left <= 2)
    {
        double localMin = 1e9;
        for (int i = left; i < right; ++i)
        {
            for (int j = i + 1; j < right; ++j)
            {
                double curr = distance(points[i], points[j],
                                       closestP1, closestP2, minDist);
                localMin = min(localMin, curr);
            }
        }
        return localMin;
    }

    int mid = (left + right) / 2;
    double midX = points[mid][0];

    double dl = minDistUtil(points, left, mid,
                            closestP1, closestP2, minDist);
    double dr = minDistUtil(points, mid, right,
                            closestP1, closestP2, minDist);

    double d = min(dl, dr);

    vector<vector<double>> strip;
    for (int i = left; i < right; ++i)
    {
        if (abs(points[i][0] - midX) < d)
            strip.push_back(points[i]);
    }

    return min(d, stripClosest(strip, d, closestP1, closestP2, minDist));
}

// Function to find the closest pair of points
double minDistance(vector<vector<double>> &points, vector<double> &closestP1, vector<double> &closestP2)
{

    if (points.size() < 2)
    {
        cout << "Error: At least two points are required.\n";
        return -1; // Invalid distance
    }
    sort(points.begin(), points.end(), compareX);

    double minDist = 1e9;
    minDistUtil(points, 0, points.size(),
                closestP1, closestP2, minDist);

    return minDist;
}

// Return the next power of two greater than or equal to n
int nextPowerOfTwo(int n)
{
    return pow(2, ceil(log2(n)));
}

// Resize a matrix to newR x newC and
// fill extra space with zeros
vector<vector<int>> resizeMatrix(vector<vector<int>> &mat,
                                 int newR, int newC)
{

    vector<vector<int>> resized(newR, vector<int>(newC, 0));
    for (int i = 0; i < mat.size(); ++i)
        for (int j = 0; j < mat[0].size(); ++j)
            resized[i][j] = mat[i][j];

    return resized;
}

// Perform matrix addition or subtraction
// of size×size matrices
// sign = 1 for addition, -1 for subtraction
vector<vector<int>> add(vector<vector<int>> a,
                        vector<vector<int>> b, int size, int sign)
{
    vector<vector<int>> res(size, vector<int>(size));
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            res[i][j] = a[i][j] + sign * b[i][j];
    return res;
}

// Recursive implementation of Strassen's
// matrix multiplication
// Assumes both matrices are size×size
// and size is a power of 2
vector<vector<int>> strassen(vector<vector<int>> mat1,
                             vector<vector<int>> mat2)
{
    int n = mat1.size();

    // Base case: 1×1 matrix multiplication
    vector<vector<int>> res(n, vector<int>(n, 0));
    if (n == 1)
    {
        res[0][0] = mat1[0][0] * mat2[0][0];
        return res;
    }

    // Split matrices into 4 submatrices
    int newSize = n / 2;
    vector<vector<int>> a11(newSize, vector<int>(newSize));
    vector<vector<int>> a12(newSize, vector<int>(newSize));
    vector<vector<int>> a21(newSize, vector<int>(newSize));
    vector<vector<int>> a22(newSize, vector<int>(newSize));
    vector<vector<int>> b11(newSize, vector<int>(newSize));
    vector<vector<int>> b12(newSize, vector<int>(newSize));
    vector<vector<int>> b21(newSize, vector<int>(newSize));
    vector<vector<int>> b22(newSize, vector<int>(newSize));

    // Fill the submatrices
    for (int i = 0; i < newSize; i++)
        for (int j = 0; j < newSize; j++)
        {
            a11[i][j] = mat1[i][j];
            a12[i][j] = mat1[i][j + newSize];
            a21[i][j] = mat1[i + newSize][j];
            a22[i][j] = mat1[i + newSize][j + newSize];
            b11[i][j] = mat2[i][j];
            b12[i][j] = mat2[i][j + newSize];
            b21[i][j] = mat2[i + newSize][j];
            b22[i][j] = mat2[i + newSize][j + newSize];
        }

    // Compute the 7 products using Strassen’s formulas
    auto m1 = strassen(add(a11, a22, newSize), add(b11, b22, newSize));
    auto m2 = strassen(add(a21, a22, newSize), b11);
    auto m3 = strassen(a11, add(b12, b22, newSize, -1));
    auto m4 = strassen(a22, add(b21, b11, newSize, -1));
    auto m5 = strassen(add(a11, a12, newSize), b22);
    auto m6 = strassen(add(a21, a11, newSize, -1), add(b11, b12, newSize));
    auto m7 = strassen(add(a12, a22, newSize, -1), add(b21, b22, newSize));

    // Calculate result quadrants from m1...m7
    auto c11 = add(add(m1, m4, newSize), add(m7, m5, newSize, -1), newSize);
    auto c12 = add(m3, m5, newSize);
    auto c21 = add(m2, m4, newSize);
    auto c22 = add(add(m1, m3, newSize), add(m6, m2, newSize, -1), newSize);

    // Combine result quadrants into final matrix
    for (int i = 0; i < newSize; i++)
        for (int j = 0; j < newSize; j++)
        {
            res[i][j] = c11[i][j];
            res[i][j + newSize] = c12[i][j];
            res[i + newSize][j] = c21[i][j];
            res[i + newSize][j + newSize] = c22[i][j];
        }

    return res;
}

// Multiply mat1 (n×m) and mat2 (m×q)
// using Strassen’s method
vector<vector<int>> multiply(vector<vector<int>> &mat1,
                             vector<vector<int>> &mat2)
{
    // Compute size of the smallest power of 2 ≥ max(n, m, q)
    int n = mat1.size(), m = mat1[0].size(), q = mat2[0].size();
    int size = nextPowerOfTwo(max(n, max(m, q)));

    // Pad both matrices to size×size with zeros
    vector<vector<int>> aPad = resizeMatrix(mat1, size, size);
    vector<vector<int>> bPad = resizeMatrix(mat2, size, size);

    // Perform Strassen multiplication on padded matrices
    vector<vector<int>> cPad = strassen(aPad, bPad);

    // Extract the valid n×q result from the padded result
    vector<vector<int>> C(n, vector<int>(q));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < q; j++)
            C[i][j] = cPad[i][j];

    return C;
}

void printMatrix(const vector<vector<int>> &mat, const string &name)
{
    cout << name << ":\n";
    for (const auto &row : mat)
    {
        for (int val : row)
        {
            cout << val << " ";
        }
        cout << endl;
    }
    cout << endl;
}

// to cahnge colors of console
void setColor(int color)
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}

void clearScreen()
{
    int op;
    cout << endl;
    cout << "Press any key to continue: ";
    getch();
    system("cls");
}