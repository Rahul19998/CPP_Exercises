#include <iostream>

/*
(∗1.5) Write a loop that prints out the values 4, 5, 9, 17, 12 without using an array or a vector.
*/
using namespace std;
int main()
{
    for (int i = 0; i < 5; ++i) {
        if (i == 0)
            cout << 4;
        if (i == 1)
            cout << 5;
        if (i == 2)
            cout << 9;
        if (i == 3)
            cout << 17;
        if (i == 4)
            cout << 12 << endl;
    }
    return 0;
}
