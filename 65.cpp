#include <iostream>
#include <sstream>

using namespace std;

int main() 
{
    string line;

    cout << "Enter data: " << endl;
    getline(cin, line);

    string name, ssn, userID, password;

    stringstream ss(line);
    ss >> name >> ssn >> userID >> password;

    
    for (char &c : ssn) {
        if (isdigit(c)) {
            c = 'x';
        }
    }

    
    for (char &c : password) {
        c = 'x';
    }

    cout << name << " "
         << ssn << " "
         << userID << " "
         << password << endl;

    return 0;
}
