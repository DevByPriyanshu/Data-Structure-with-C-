#include<iostream>
#include<vector>
using namespace std;


// Find the largest and smallest element in an array
// int main(){
//     int arr[5] = {10,5,100,6,1};
//     int large = arr[0];
//     int small = arr[0];
//     for(int i=0; i<5; i++){
//         if(arr[i] < arr[i+1]){
//             if(small > arr[i]){
//                 small = arr[i];
//             }
//         }
//         if(arr[i] < arr[i+1]){
//             if(arr[i+1] > large){
//                 large = arr[i+1];
//             }
//         }
//     }
//     cout << "The largest element in an array: "<< large << endl ;
//     cout << "The smallest element in an array: "<< small ;
//     return 0;
// }


// // Linear Search in an array

// int main(){
//     int arr[] = {1,5,8,7,9,5,58};
//     int target = 9;

//     for(int i=0; i<7; i++){
//         if(arr[i] == target){
//             cout << "The target element is found at index:" << i;
//         }
//     }
//     return 0;
// }


// Reverse an array using two pointer approach

// int main(){
//     vector<int> vec = {1, 2 ,5 , 8 , 7 , 9 , 5 , 2};
//     int st=0;
//     int end = vec.size() -1;

//     while(st <= end){
//         int temp = vec[end];
//         vec[end] = vec[st];
//         vec[st] = temp;
//         st++;
//         end--;
//     }
//     cout << "The reverse array is: ";
//     for(int v: vec){
//         cout<< v << " ";
//     }
//     return 0;
// }

// Remove duplicated from an sorted array

int main(){
    vector<int> vec = {0,0,1,1,1,1,1,2,2,5,5,5,5,5,5,6,7};
    int target = vec[0];
    for(int i=0; i< vec.size() - 1; i++){
        if(vec[i+1] == target){
            vec.erase(vec.begin() + i+1);
        }
        else{
            target = vec[i+1];
            i--;
        }
    }
    cout << "Resulted array is:";
    for(int i: vec){
        cout<< i<< " ";
    }
    return 0;
}

