#include<iostream>
using namespace std;

int main()
{
    double denominator, numerator;
    cin >> numerator >> denominator;
    try {
        if (denominator == 0) {
            throw "Division by zero is not allowed.";
        }
        double result = numerator / denominator;
        cout << "Result: " << result << endl;
    } catch (const char* msg) {
        cerr << "Error: " << msg << endl;
    }
    return 0;
}