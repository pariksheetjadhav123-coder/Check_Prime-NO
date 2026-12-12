
#include<iostream>
using namespace std;

int main()
{
    int n, i = 2, flag = 0;

    cout << "Enter NO:-";
    cin >> n;

    while(i <= n-1)
    {
        if(n % i == 0)
        {
            flag = 1;
            break;
        }
        else
        {
            i = i + 1;
        }
    }

    if(n <= 1)
    {
        flag = 1;
    }

    if(flag == 0)
    {
        cout << "Prime";
    }
    else
    {
        cout << "Non-Prime";
    }

    return 0;
}
