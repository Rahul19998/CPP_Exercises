// (∗1.5) Find 5 different C++ constructs for which the meaning is undefined (§6.1). (∗1.5)
// Find 5 different C++ constructs for which the meaning is implementation-defined.

/*Answer 1: 
Answer 2: Implementation defined behaviour are the behaviours which are defined by hardware implementation.
ex: char can unsigned or signed depends on the implementation.
int can be of 4 bytes or 8 bytes depends on the hardware implementation means the system is 32 bit or 64 bit.

#include<iostream>

const int size = 4*1024;
char page[size];
void f()
{
    page[size + size] = 7;
}

int main()
{
    f();
    return 0;
}