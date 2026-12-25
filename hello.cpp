#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double num, result;

    cout << "Enter a number: ";
    cin >> num;

    result = sqrt(num);

    cout << "Square root = " << result << endl;

    result = pow(num, 2);

    cout << "Square = " << result;

    return 0;
}