#include <iostream>

using namespace std;
//1
//
// double multiply(double a, double b) {
//     return a * b;
// }
//
// int main() {
//     double num1, num2;
//
//     cout << "Enter the first number: ";
//     cin >> num1;
//
//     cout << "Enter the second number: ";
//     cin >> num2;
//
//     double result = multiply(num1, num2);
//     cout << "The product is: " << result << endl;
//
//     return 0;
// }


//2

// double linearAcceleration(double v1, double v2, double t) {
//     if (t == 0) {
//         cout << "Time cannot be zero. Returning 0 as acceleration." << endl;
//         return 0;
//     }
//     return (v2 - v1) / t;
// }
//
// int main() {
//     double v1, v2, t;
//
//     cout << "Enter initial velocity (v1): ";
//     cin >> v1;
//
//     cout << "Enter final velocity (v2): ";
//     cin >> v2;
//
//     cout << "Enter time (t): ";
//     cin >> t;
//
//     double a = linearAcceleration(v1, v2, t);
//     cout << "Linear acceleration: " << a << " m/s^2" << endl;
//
//     return 0;
// }


//3

// const double pi = 3.14;
//
// void fun(double radius) {
//     double circumference = 2 * pi * radius;
//     double area = pi * radius * radius;
//
//     cout << "Circumference of the circle: " << circumference << endl;
//     cout << "Area of the circle: " << area << endl;
// }
//
// int main() {
//     double r;
//
//     cout << "Enter the radius of the circle: ";
//     cin >> r;
//
//     fun(r);
//
//     return 0;
// }

//4

// const double pi = 3.14;
//
// void fun(double radius) {
//     double circumference = 2 * pi * radius;
//     double area = pi * radius * radius;
//     cout << "Circle circumference: " << circumference << endl;
//     cout << "Circle area: " << area << endl;
// }
//
// void fun(double a, double b) {
//     double perimeter = 2 * (a + b);
//     double area = a * b;
//     cout << "Rectangle perimeter: " << perimeter << endl;
//     cout << "Rectangle area: " << area << endl;
// }
//
// int main() {
//     double r;
//     cout << "Enter the radius of the circle: ";
//     cin >> r;
//     fun(r);
//
//     cout << endl;
//
//     double a, b;
//     cout << "Enter the sides of the rectangle: ";
//     cin >> a >> b;
//     fun(a, b);
//
//     return 0;
// }

//5

// void swap(int &a, int &b) {
//     a = a + b;
//     b = a - b;
//     a = a - b;
// }
//
// int main() {
//     int x, y;
//
//     cout << "Enter two integers: ";
//     cin >> x >> y;
//
//     cout << "Before swapping: x = " << x << ", y = " << y << endl;
//
//     swap(x, y);
//
//     cout << "After swapping: x = " << x << ", y = " << y << endl;
//
//     return 0;
// }
//

//6

// int Factorial(int n = 1) {
//     int fact = 1;
//     for (int i = 2; i <= n; ++i) {
//         fact *= i;
//     }
//     return fact;
// }
// int main() {
//     int num;
//
//     cout << "Enter a number (or press Enter to use default 1): ";
//     if (!(cin >> num)) {
//         cin.clear();
//         cin.ignore(numeric_limits<streamsize>::max(), '\n');
//         cout << "No number entered. Using default value 1." << endl;
//         cout << "Factorial(1) = " << Factorial() << endl;
//     } else {
//         cout << "Factorial(" << num << ") = " << Factorial(num) << endl;
//     }
//
//     return 0;
// }

//7
//
// int gcd(int num1, int num2) {
//
//     if (num1 < 0) num1 = -num1;
//     if (num2 < 0) num2 = -num2;
//
//     while (num2 != 0) {
//         int temp = num2;
//         num2 = num1 % num2;
//         num1 = temp;
//     }
//     return num1;
// }
//
// int main() {
//     int a, b;
//     cout << "Enter two integers: ";
//     cin >> a >> b;
//
//     cout << "GCD of " << a << " and " << b << " is " << gcd(a, b) << endl;
//
//     return 0;
// }

//8

// void printMax(int a, int b, int c) {
//     int maxVal = a;
//
//     if (b > maxVal)
//         maxVal = b;
//     if (c > maxVal)
//         maxVal = c;
//
//     cout << "Maximum number is: " << maxVal << endl;
// }
// void printMin(int a, int b, int c) {
//     int minVal = a;
//
//     if (b < minVal)
//         minVal = b;
//     if (c < minVal)
//         minVal = c;
//
//     cout << "Minimum number is: " << minVal << endl;
// }
//
// int main() {
//     int num1, num2, num3;
//
//     cout << "Enter three numbers: ";
//     cin >> num1 >> num2 >> num3;
//
//     printMax(num1, num2, num3);
//     printMin(num1, num2, num3);
//
//     return 0;
// }

//9
// double sum(double a, double b) {
//     return a + b;
// }
// double subtract(double a, double b) {
//     return a - b;
// }
// double product(double a, double b) {
//     return a * b;
// }
// double division(double a, double b) {
//     return a / b;
// }
// int main() {
//     double num1, num2;
//
//     cout << "Enter two numbers: ";
//     cin >> num1 >> num2;
//
//     cout << "Sum: " << sum(num1, num2) << endl;
//     cout << "Subtract: " << subtract(num1, num2) << endl;
//     cout << "Product: " << product(num1, num2) << endl;
//
//     double divResult = division(num1, num2);
//     if (num2 != 0)
//         cout << "Division: " << divResult << endl;
//
//     return 0;
// }

//10

// int getTriangularNumber(int n) {
//     return n * (n + 1) / 2;
// }
// int main() {
//     const int totalNumbers = 75;
//     const int numbersPerLine = 5;
//
//     for (int i = 1; i <= totalNumbers; ++i) {
//         cout << getTriangularNumber(i) << "\t";
//
//         if (i % numbersPerLine == 0) {
//             cout << endl;
//         }
//     }
//
//     return 0;
// }

//11

// void displayEven(int number) {
//     if (number < 0) {
//         number = -number;
//     }
//     if (number == 0) {
//         cout << "Even digits: 0" << endl;
//         return;
//     }
//     int digits[20];
//     int count = 0;
//     while (number > 0) {
//         digits[count] = number % 10;
//         number /= 10;
//         count++;
//     }
//     int evenCount = 0;
//     cout << "Even digits: ";
//     for (int i = count - 1; i >= 0; i--) {
//         if (digits[i] % 2 == 0) {
//             cout << digits[i] << " ";
//             evenCount++;
//         }
//     }
//     if (evenCount == 0) {
//         cout << "None";
//     }
//     cout << endl;
// }
// int main() {
//     int num;
//     cout << "Enter an integer: ";
//     cin >> num;
//     displayEven(num);
//
//     return 0;
// }

//12

// int cubeOfDigits(int number) {
//     if (number < 0) {
//         number = -number;
//     }
//     int sum = 0;
//     while (number > 0) {
//         int digit = number % 10;
//         sum += digit * digit * digit;
//         number /= 10;
//     }
//     return sum;
// }
// int main() {
//     int num;
//     cout << "Enter an integer: ";
//     cin >> num;
//
//     int sumCubes = cubeOfDigits(num);
//
//     if (sumCubes == num) {
//         cout << num << " is an Armstrong integer." << endl;
//     } else {
//         cout << num << " is NOT an Armstrong integer." << endl;
//     }
//
//     return 0;
// }

//13

// int numberOfDaysInFebruary(int year) {
//     if ((year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0))) {
//         return 29;
//     } else {
//         return 28;
//     }
// }
// int main() {
//     cout << "Year\tDays in February" << endl;
//     cout << "------------------------" << endl;
//     for (int year=1985; year >= 1983; year--) {
//         cout << year << "\t" << numberOfDaysInFebruary(year) << endl;
//     }
//     return 0;
// }

//14

