#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    int x, n;

    cout << "Enter X value : ";
    cin >> x;

    cout << "Enter number of terms : ";
    cin >> n;

    int sum = 1;

    for(int i = 1; i < 5; i++)
    {
        if(i % 2 == 0)
        {
            sum += pow(x, i);
        }
        else 
        {
            sum -= pow(x, i);
        }
    }

    cout << "F = " << sum << endl;

    return 0;
}