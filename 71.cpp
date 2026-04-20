#include <iostream>

using namespace std;

int main()
{
    int T = 5;
    
    int x[5];

    cout << "Enter 5 integers : " << endl;

    for(int i = 0; i < 5; i++)
    {
        cin >> x[i];
    }

    int n;

    cout << "Enter some integer : ";
    cin >> n;

    for(int i = 0; i < 5; i ++)
    {
        if(n == x[i])
        {
            cout << n << " is found";
            return 0;
        }
    }

    cout << n << " is not found";
    
    return 0;
}