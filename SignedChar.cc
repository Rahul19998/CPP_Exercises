// Write a program that prints signed if plain chars are signed on your implementation and
// unsigned otherwise.
#include<iostream>

int main()
{
    int testNum{129};
    char c = testNum;
    int i = c;
    std::cout << " Check character is signed or not " << int{c} << i << std::endl;
    //Basically if the value assigned to a char is between 128-255. 
    // And it stays as it is then the implementation is unsigned otherwise signed.
    if(i==testNum)
    {
        std::cout << "This system has unsigned char implementation\n";
    }
    else
    {
        std::cout << "This system has signed char implementation\n";
    }
    return 0;
}