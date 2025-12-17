// C++ program to count digits, spaces, and special characters in given string

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str = "Pincode @ of Moradabad is 244001";
    int digits = 0;
    int spaces = 0;
    int alphabets = 0;
    int special = 0;
    for (int i = 0; i < str.length(); i++)
    {
        if ((str[i] >= '0') && (str[i] <= '9'))
        {
            digits++;
        }
        else if (str[i] == ' ')
        {
            spaces++;
        }
        else if (((char(str[i]) >= 'A' && char(str[i]) <= 'Z')) ||
                 ((char(str[i]) >= 'a' && char(str[i]) <= 'z')))
        {
            alphabets++;
        }
        else
        {
            special++;
        }
    }
    cout << "Digits: " << digits << endl;
    cout << "spaces: " << spaces << endl;
    cout << "Alphabets: " << alphabets << endl;
    cout << "Special: " << special << endl;
    return 0;
}