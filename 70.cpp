#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;

    cout << "Enter number of binary digits: ";
    cin >> n;

    int total = pow(2, n);

    for (int i = 0; i < total; i++) 
    {
        int num = i;

        for (int j = n - 1; j >= 0; j--) 
        {
            cout << ((num >> j) & 1);
        }

        cout << endl;
    }

    return 0;
}
