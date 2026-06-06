/*(∗1.5) Write a program that prints out the letters 'a'..'z' and the digits '0'..'9' and their integer
values. Do the same for other printable characters. Do the same again but use hexadecimal
notation.*/
#include<iostream>

int main()
{
    char c;
    for(c = 'a'; c <= 'z'; ++c)
    {
        std::cout << std::dec << "Character is " << c << " Value in int according to ASCII " << static_cast<int>(c) <<"\n"; 
        std::cout << std::uppercase <<  " Hexadecimal value " << std::hex << static_cast<int>(c) << "\n";
    }
    for(c = '0'; c <= '9'; c++)
    {
        std::cout << "Number is " << c << " Value in hex " << std::hex << c << "\n";
    }
    return 0;
}