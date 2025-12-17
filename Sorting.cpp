#include<iostream>
using namespace std;

// void BubbleSort(int(&arr)[5], int n){
//     for(int i=1; i<n; i++){
//         for(int j=0; j<n-i; j++){
//             if(arr[j] > arr[j+1]){
//                 int temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }

// }

void SelectionSort(int(&arr)[5], int n){
    int num=0;
    for(int i=1; i<n; i++){
        int small = num;
        for(int j=num; j<n-1; j++){
            if(arr[j+1] < arr[small]){
                small = j+1;
            }
        }
        swap(arr[num], arr[small]);
        num++;
    }
}

int main(){
    int arr[] = {12,70,50,110,1};
    int n = 5;

    // BubbleSort(arr, n);
    SelectionSort(arr,n);

    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}