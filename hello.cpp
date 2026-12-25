#include <iostream>
using namespace std;

// Function declaration
int square(int n);

int main()
{
    int num, result;

    cout << "Enter a number: ";
    cin >> num;

    result = square(num);

    cout << "Square = " << result;

    return 0;
}

// Function definition
int square(int n)
{
    return n * n;
}