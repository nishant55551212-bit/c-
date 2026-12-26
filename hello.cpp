#include <iostream>
using namespace std;

int main()
{
   int amount, balance, daily_limit;

    cout << "Enter amount, balance, and daily limit: ";
    cin >> amount >> balance >> daily_limit;

    if (amount <= balance)
    {
        if (amount <= daily_limit)
        {
            if (amount % 100 == 0)
                cout << "withdrawal successful";
            else
                cout << "amount must be multiple of 100";
        }
        else
            cout << "amount exceeds daily limit";
    }
    else
        cout << "insufficient balance";

    return 0;
}
