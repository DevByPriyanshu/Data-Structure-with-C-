#include <iostream>
#include <vector>
using namespace std;

// Brute Force Approach
void BruteForce(vector<int> &nums)
{
    for (int i = 0; i < nums.size() - 1; i++)
    {
        for (int j = 0; j < nums.size() - i - 1; j++)
        {
            if (nums[j] > nums[j + 1])
            {
                swap(nums[j], nums[j + 1]);
            }
        }
    }
}


// Better Approach 
void Optimized(vector<int> &nums ){
    int count0 = 0;
    int count1 = 0;
    int count2 = 0;
    for(int i=0; i<nums.size(); i++){
        if(nums[i] == 0) count0++;
        else if(nums[i] == 1) count1++;
        else count2++;
    }
    int idx=0;
    for(int i=0; i<count0 ; i++){
        nums[idx++] = 0;
    }
    for(int i=0; i<count1 ; i++){
        nums[idx++] = 1;
    }
    for(int i=0; i<count2 ; i++){
        nums[idx++] = 2;
    }
}


// Dutch Flag
void DutchFlag(vector<int> &nums){
    int low=0;
    int mid=0;
    int high=nums.size() - 1;
    while(mid <= high){
        if(nums[mid] == 0){
            swap(nums[low], nums[mid]);
            low++;
            mid++;
        }
        else if(nums[mid] == 1){
            mid++;
        }
        else{
            swap(nums[mid], nums[high]);
            high--;
        }
    }
}
int main()
{
    vector<int> nums = {2, 0, 2, 1, 1, 0, 2, 0, 0, 0, 0, 1, 1, 1, 2, 2, 2, 0, 0, 0, 0, 1};
    BruteForce(nums);
    Optimized(nums);
    DutchFlag(nums);
    for (int i : nums)
    {
        cout << i << " ";
    }
    return 0;
}