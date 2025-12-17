#include<iostream>
using namespace std;


// pass by reference through pointers
// void change(int *ptr){
//     *ptr = 20;
// }

// pass by refernce using alias

void change(int &a){
    a = 20;
}

int main(){
    int a= 10;
    change(a);
    cout << a;
    // int a=5;
    // int *ptr = &a;
    // int **ptr1 = &ptr;

    //printing the value using deference operator

    // cout << *(ptr) << endl;
    // cout << *(ptr1) << endl;
    // cout << **(ptr1);
}