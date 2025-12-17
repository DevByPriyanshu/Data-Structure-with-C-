// C++ program to find and delete any substring from a given string.

#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "Priyanshu Sharma";
    cout << str.find("Priy") << endl;
    string erase = str.erase(0,4);
    cout << erase;
    return 0;
}