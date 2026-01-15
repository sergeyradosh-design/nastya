// nastya.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//1)

#include <iostream>
#include <cmath>
using namespace std;

class Equation {
public:
    virtual void Solve() = 0; 
    virtual ~Equation() {}  
};
class LinearEquation : public Equation {
    double a, b;
public:
    LinearEquation(double a, double b) : a(a), b(b) {}

    void Solve() override {
        if (a == 0) {
            cout << "No solution (a = 0)" << endl;
        }
        else {
            double x = -b / a;
            cout << "Linear equation root: x = " << x << endl;
        }
    }
};
class QuadraticEquation : public Equation {
    double a, b, c;
public:
    QuadraticEquation(double a, double b, double c)
        : a(a), b(b), c(c) {
    }
    void Solve() override {
        if (a == 0) {
            cout << "Not a quadratic equation" << endl;
            return;
        }
        double d = b * b - 4 * a * c;
        if (d > 0) {
            double x1 = (-b + sqrt(d)) / (2 * a);
            double x2 = (-b - sqrt(d)) / (2 * a);
            cout << "Two roots: x1 = " << x1 << ", x2 = " << x2 << endl;
        }
        else if (d == 0) {
            double x = -b / (2 * a);
            cout << "One root: x = " << x << endl;
        }
        else {
            cout << "No real roots" << endl;
        }
    }
};



// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
