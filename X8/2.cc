/*
What, on your system, are the restrictions on the pointer types char∗, int∗, and void∗?
For example, may an int∗ have an odd value? Hint: alignment.
*/

#include <iostream>

int main()
{
    int a = 9;
    int *p = &a;
    return 0;
}
