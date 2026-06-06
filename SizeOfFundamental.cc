/*
(∗1.5) Write a program that prints the sizes of the fundamental types, a few pointer types, and
a few enumerations of your choice. Use the sizeof operator.*/
#include<iostream>

using namespace std;

int main()
{
    //Numerical
    int i;
    long long ll;
    float f;
    double d;
    long double ld;
    //boolean
    bool b;
    //character
    char c;
    wchar_t wc;
    //enumeration
    enum Color { Red, Green, Blue, Yellow, Orange };
    //pointers
    int* pi;
    double* pd;
    char* pc;
    cout << "Size of int: " << sizeof(i) << " bytes\n";
    cout << "Size of long long: " << sizeof(ll) << " bytes\n";
    cout << "Size of float: " << sizeof(f) << " bytes\n";
    cout << "Size of double: " << sizeof(d) << " bytes\n";
    cout << "Size of long double: " << sizeof(ld) << " bytes\n";
    cout << "Size of bool: " << sizeof(b) << " bytes\n";
    cout << "Size of char: " << sizeof(c) << " bytes\n";
    cout << "Size of wchar_t: " << sizeof(wc) << " bytes\n";
    cout << "Size of enum Color: " << sizeof(Color) << " bytes\n";
    cout << "Size of int*: " << sizeof(pi) << " bytes\n";
    cout << "Size of double*: " << sizeof(pd) << " bytes\n";
    cout << "Size of char*: " << sizeof(pc) << " bytes\n";
    return 0;
}