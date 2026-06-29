#include <iostream>
#include <functional>
#include <cassert>
using namespace std;

int until(int x, function<int(int)> f, function<bool(int)> g)
{
    while (!g(x))
    {
        x = f(x);
    }

    return x;
}

int double_number(int x)
{
    return x * 2;
}

int add_three(int x)
{
    return x + 3;
}

int subtract_one(int x)
{
    return x - 1;
}

int square_number(int x)
{
    return x * x;
}

bool greater_than_100(int x)
{
    return x > 100;
}

bool greater_than_20(int x)
{
    return x > 20;
}

bool less_than_or_equal_0(int x)
{
    return x <= 0;
}

bool greater_than_1000(int x)
{
    return x > 1000;
}

int main()
{
    assert(until(1, double_number, greater_than_100) == 128);

    assert(until(2, add_three, greater_than_20) == 23);

    assert(until(5, subtract_one, less_than_or_equal_0) == 0);

    assert(until(2, square_number, greater_than_1000) == 65536);

    assert(until(150, double_number, greater_than_100) == 150);

    cout << "All tests passed." << endl;

    cout << "until(1, double_number, greater_than_100) returns "
         << until(1, double_number, greater_than_100) << endl;

    cout << "until(2, add_three, greater_than_20) returns "
         << until(2, add_three, greater_than_20) << endl;

    cout << "until(5, subtract_one, less_than_or_equal_0) returns "
         << until(5, subtract_one, less_than_or_equal_0) << endl;

    return 0;
}
