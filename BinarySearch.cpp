#include<iostream>
#include<vector>
using namespace std;

int BinarySearch(vector<int> vec, int target){
    int start = 0;
    int end = vec.size() - 1;
    while(start <= end){
        int mid = (start+end) / 2;
        if(target < vec[mid]){
            end = mid-1;
        }
        else if(target > vec[mid]){
            start = mid + 1;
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
    int result = BinarySearch(vec, target);

    cout << result;
    return 0;
}