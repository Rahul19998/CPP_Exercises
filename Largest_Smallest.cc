/*(∗2) What, on your system, are the largest and the smallest values of the following types:
bool, char, short, int, long, long long, float, double, long double, unsigned and unsigned long.
I will use numeric_limits 
(∗1) What are the sizes (in number of chars) of the types mentioned in §X.7[8]?
(∗1.5) What are the alignments (in number of chars) of the types mentioned in §X.7[8]?
*/

#include <iostream>
#include <limits>
#include <string>

int main()
{
    bool b = std::numeric_limits<bool>::max();
    bool bB = std::numeric_limits<bool>::min();
    char c = std::numeric_limits<char>::max();
    char cC = std::numeric_limits<char>::min();
    short s = std::numeric_limits<short>::max();
    short sS = std::numeric_limits<short>::min();
    int i = std::numeric_limits<int>::max();
    int iI = std::numeric_limits<int>::min();
    long l = std::numeric_limits<long>::max();
    long lL = std::numeric_limits<long>::min();
    long long ll = std::numeric_limits<long long>::max();
    long long llL = std::numeric_limits<long long>::min();
    float f = std::numeric_limits<float>::max();
    float fF = std::numeric_limits<float>::min();
    double d = std::numeric_limits<double>::max();
    double dD = std::numeric_limits<double>::min();
    long double ld = std::numeric_limits<long double>::max();
    long double ldD = std::numeric_limits<long double>::min();
    unsigned u = std::numeric_limits<unsigned>::max();
    unsigned uU = std::numeric_limits<unsigned>::min();
    unsigned long ul = std::numeric_limits<unsigned long>::max();
    unsigned long ulL = std::numeric_limits<unsigned long>::min();

    std::cout << "Max and Min Value of Boolean " << b << " and " << bB << " size in chars " << std::to_string(b).length() << " " << std::to_string(bB).length() << ". Alignment is " << alignof(b) << "\n";
    std::cout << "Max and Min Value of Char " << c << " and " << cC << " size in chars " << std::to_string(c).length() << " " << std::to_string(cC).length() << ". Alignment is " << alignof(c) << "\n";
    std::cout << "Max and Min Value of Short " << s << " and " << sS << " size in chars " << std::to_string(s).length() << " " << std::to_string(sS).length() << ". Alignment is " << alignof(s) << "\n";
    std::cout << "Max and Min Value of Int " << i << " and " << iI << " size in chars " << std::to_string(i).length() << " " << std::to_string(iI).length() << ". Alignment is " << alignof(i) << "\n";
    std::cout << "Max and Min Value of Long " << l << " and " << lL << " size in chars " << std::to_string(l).length() << " " << std::to_string(lL).length() << ". Alignment is " << alignof(l) << "\n";
    std::cout << "Max and Min Value of Long Long " << ll << " and " << llL << " size in chars " << std::to_string(ll).length() << " " << std::to_string(llL).length() << ". Alignment is " << alignof(ll) << "\n";
    std::cout << "Max and Min Value of Float " << f << " and " << fF << " size in chars " << std::to_string(f).length() << " " << std::to_string(fF).length() << ". Alignment is " << alignof(f) << "\n";
    std::cout << "Max and Min Value of Double " << d << " and " << dD << " size in chars " << std::to_string(d).length() << " " << std::to_string(dD).length() << ". Alignment is " << alignof(d) << "\n";
    std::cout << "Max and Min Value of Long Double " << ld << " and " << ldD << " size in chars " << std::to_string(ld).length() << " " << std::to_string(ldD).length() << ". Alignment is " << alignof(ld) <<"\n";
    std::cout << "Max and Min Value of Unsigned " << u << " and " << uU << " size in chars " << std::to_string(u).length() << " " << std::to_string(uU).length() << ". Alignment is " << alignof(u) << "\n";
    std::cout << "Max and Min Value of Unsigned long " << ul << " and " << ulL << " size in chars " << std::to_string(ul).length() << " " << std::to_string(ulL).length() << ". Alignment is " << alignof(ul) << "\n";

    return 0;
}