#include <iostream>

using namespace std;

string ConvertName(string fullName)
{
    
    int commaPos = fullName.find(',');


    string lastName = fullName.substr(0, commaPos);


    string rest = fullName.substr(commaPos + 2, fullName.length());

    
    return rest + " " + lastName;
}

int main()
{
    string name;

    cout << "Enter name (last, first middle): ";
    getline(cin, name);

    string converted = ConvertName(name);

    cout << "Converted name: " << converted << endl;

    return 0;
}
