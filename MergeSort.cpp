#include<iostream>
#include<vector>
using namespace std;

void mergeSort(vector<int> &nums1, int m, vector<int>nums2, int n){

    while(m>0 && n>0){
        int idx = m+n-1;
        int i=m-1;
        int j=n-1;
        if(nums1[i] < nums2[j]){
            nums1[idx] = nums2[j];
            n--;
        }
        else{
            nums1[idx] = nums1[i];
            m--;
        }
    }
    while(n>0){
        int idx = m+n-1;
        nums1[idx] = nums2[n];
        n--;
    }
}

int main() {
    vector<int> nums1;
    vector<int> nums2;
    int m, n, size;

    cout << "Enter the size of nums1: ";
    cin >> size;

    nums1.resize(size);   
    cout << "Enter the value of m: ";
    cin >> m;

    if (m > size) {
        cout << "Error: m cannot be greater than size\n";
        return 0;
    }

    for (int i = 0; i < m; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> nums1[i];
    }

    cout << "Enter the value of n: ";
    cin >> n;

    nums2.resize(n);  

    cout << "Enter the elements of nums2:\n";
    for (int i = 0; i < n; i++) {
        cin >> nums2[i];
    }

    mergeSort(nums1, m, nums2, n);

    cout << "Result is : ";
    for(int i: nums1){
        cout << i << " ";
    }

    return 0;
}
