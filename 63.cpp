#include <iostream>
#include <vector>

using namespace std;

int main() 
{
    int n;

    cout << "Enter number of variables: ";
    cin >> n;

    vector<vector<double>> a(n, vector<double>(n + 1));

    cout << "Enter augmented matrix (coefficients + constants):\n";
    
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j <= n; j++) 
        {
            cin >> a[i][j];
        }
    }

    
    for (int i = 0; i < n; i++) {

        // نخلي عناصر القطر الرئيسي 1
        double pivot = a[i][i];

        for (int j = 0; j <= n; j++) 
        {
            a[i][j] /= pivot;
        }

        // نخلي العناصر اللي تحت القطر الرئيسي 0
        for (int k = i + 1; k < n; k++) 
        {
            double factor = a[k][i];

            for (int j = 0; j <= n; j++) 
            {
                a[k][j] -= factor * a[i][j];
            }
        }
    }

    // مصفوفة الحلول
    vector<double> x(n);

    for (int i = n - 1; i >= 0; i--) 
    {
        x[i] = a[i][n];
        
        for (int j = i + 1; j < n; j++) 
        {
            x[i] -= a[i][j] * x[j];
        }
    }

    cout << "\nSolution:\n";

    for (int i = 0; i < n; i++) 
    {
        cout << "x" << i + 1 << " = " << x[i] << endl;
    }

    return 0;
}