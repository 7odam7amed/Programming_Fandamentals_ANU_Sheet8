#include <iostream>
#include <string>

using namespace std;

int main()
{
    string S;

    cout << "Enter a string : ";
    getline(cin, S);

    bool stop = true;
    int i = 0;

    while (stop)
    {
        if(S[i] == '.')
        {
            cout << S[i];
            break;
        }    
        else if(S[i] == ' ')
        {
            i++;
            continue;
        }
        else
        {
            cout << S[i];
            i++;
        }
    }

    return 0;
}