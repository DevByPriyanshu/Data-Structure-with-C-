#include<iostream>
#include<vector>
using namespace std;

int recBinarySearch(vector<int> vec, int target, int st, int end){
    if(st <= end){
        int mid = st + (end - st)/2;
        if(target < vec[mid]){
            return recBinarySearch(vec, target, st, mid-1);
        }
        else if(target > vec[mid]){
            return recBinarySearch(vec, target, mid+1, end);
        }
        else{
            return mid;
        }
    }
    return -1;
}

int main(){
    vector<int> vec = {10,15,27,32,45};
    int target = 15;
    int st=0;
    int end=4;

    cout << recBinarySearch(vec, target, st, end);
    return 0;
}