/*
Write declarations for the following: a pointer to a character, an array of 10 integers, a
reference to an array of 10 integers, a pointer to an array of character strings, a pointer to a
pointer to a character, a constant integer, a pointer to a constant integer, and a constant
pointer to an integer. Initialize each one.
*/
#include <iostream>

int main()
{
    char c = '\0';
    char* pc = &c;
    int arr[10] = {0,0,0,0,0,0,0,0,0,0};
    int (&ref)[10] = arr;
    char str[10] = {'0','0','0','0','0','0','0','0','0','0'};
    char* pcs = str;
    char** ppc = &pc;
    int const cint = 0;
    int const* pcint = &cint;
    int i = 0;
    int* const pcint2 = &i;

    return 0;
}