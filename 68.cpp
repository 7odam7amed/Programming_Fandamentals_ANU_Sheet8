#include <iostream>

using namespace std;

int main()
{
    int N;

    cout << "Enter Number of Lines : ";
    cin >> N;

    for(int i = 1; i <= N; i++)
    {
        for(int k = N; k >= i; k--)
        {
            cout << " ";
        }

        for(int j = 1; j <= (2 * i - 1); j++)
        {
            cout << "*";
        }

        if(i != N)
        {
            cout << endl;
        }
    }

    return 0;
}