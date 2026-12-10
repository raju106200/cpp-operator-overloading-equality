#include <iostream>
using namespace std;

class Number
{
public:
    int a;

    bool operator==(Number obj)
    {
        return a == obj.a;
    }
};

int main()
{
    Number n1, n2;

    n1.a = 10;
    n2.a = 10;

    if (n1 == n2)
    {
        cout << "Both numbers are equal";
    }
    else
    {
        cout << "Both numbers are not equal";
    }

    return 0;
}
