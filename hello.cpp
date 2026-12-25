#include <iostream>
using namespace std;

// Function declaration
int add(int a, int b);

int main()
{
    int x, y, result;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    // Function call
    result = add(x, y);

    cout << "Sum = " << result;

    return 0;
}

// Function definition
int add(int a, int b)
{
    return a + b;
}