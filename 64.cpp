#include <iostream>

using namespace std;

int main() 
{
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";

    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }

    int target;

    cout << "Enter number to search: ";
    cin >> target;

    int position = -1;  

    for (int i = 0; i < n; i++) 
    {
        if (arr[i] == target) 
        {
            position = i;
            break;  
        }
    }

    if (position != -1)
        cout << "Found at index: " << position + 1 << endl;
    else
        cout << "Not found\n";

    return 0;
}
