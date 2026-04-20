#include <iostream>
#include <cmath>

using namespace std;

enum enChoice
{
    Decimal_TO_Binary = 1,
    Decimal_TO_Hexadecimal = 2,
    Binary_TO_Decimal = 3,
    Hexadecimal_TO_Decimal = 4
};

string Decimal_To_Binary()
{
    int n;

    cout << "Enter decimal number: ";
    cin >> n;

    if (n == 0) 
    {
        cout << 0;
        return "Binary: 0";
    }

    string binary = "";

    while (n > 0) 
    {
        binary = char((n % 2) + '0') + binary;
        n /= 2;
    }

    return "Binary: "+ binary;
}


string Decimal_To_Hexadecimal()
{
    int n;

    cout << "Enter decimal number: ";
    cin >> n;

    if (n == 0) 
    {
        cout << 0;
        return "Hexadecimal: 0";
    }

    string hex = "";
    char hexChars[] = "0123456789ABCDEF";

    while (n > 0) 
    {
        hex = hexChars[n % 16] + hex;
        n /= 16;
    }

    return "Hexadecimal: " + hex;
}

int Binary_To_Decimal()
{
    string binary;

    cout << "Enter binary number: ";
    cin >> binary;

    int decimal = 0;
    int power = 0;

    for (int i = binary.length() - 1; i >= 0; i--) 
    {
        if (binary[i] == '1') 
        {
            decimal += pow(2, power);
        }

        power++;
    }

    return decimal;
}

int Hexadecimal_To_Decimal()
{
    string hex;

    cout << "Enter hexadecimal number: ";
    cin >> hex;

    int decimal = 0;
    int power = 0;

    for (int i = hex.length() - 1; i >= 0; i--) 
    {
        char c = hex[i];

        if (c >= '0' && c <= '9')
            decimal += (c - '0') * pow(16, power);
        
        else if (c >= 'A' && c <= 'F')
            decimal += (c - 'A' + 10) * pow(16, power);

        power++;
    }

    return decimal;
}

void Menu()
{
    cout << "\n____CONVERT BETWEEN BASES____\n" << endl;
    cout << " 1. Decimal TO Binary." <<endl;
    cout << " 2. Decimal TO Hexadecimal." << endl;
    cout << " 3. Binary TO Decimal." << endl;
    cout << " 4. Hexadecimal TO Decimal." << endl;
}

int main()
{
    short choice;

    Menu();

    cout << "\nEnter your Choice: ";
    cin >> choice;

    int decemal;

    switch(choice)
    {
        case enChoice::Decimal_TO_Binary:
            
            cout << Decimal_To_Binary();
            break;

        case enChoice::Decimal_TO_Hexadecimal:
        
            cout << Decimal_To_Hexadecimal();
            break;

        case enChoice::Binary_TO_Decimal:

            decemal = Binary_To_Decimal();

            cout << "Decimal: " << decemal;
            break;

        case enChoice::Hexadecimal_TO_Decimal:

            decemal = Hexadecimal_To_Decimal();

            cout << "Decimal: " << decemal;
            break;

        default:
            cout << "Invalid Option." << endl;
    }

    return 0;
}