//  Find the repeating and missing number
// Given an integer array nums of size n containing values from [1, n] and each value appears exactly once in the array, except for A, which appears twice and B which is missing.

// Return the values A and B, as an array of size 2, where A appears in the 0-th index and B in the 1st index.

// Note: You are not allowed to modify the original array.

// Example 1:
// Input: nums = [3, 5, 4, 1, 1]

// Output: [1, 2]

// Explanation:

// 1 appears two times in the array and 2 is missing from nums
#include<bits/stdc++.h>
using namespace std;
vector<int>FindRepeatingMissingNum(vector<int>&nums){
    int n=nums.size();
    int missing=-1;
    int repeating=-1;
    for(int i=1;i<=n;i++){
        int count=0;
        for(int j=0;j<n;j++){
            if(nums[j]==i){
                count++;
            }
            if(count==2){
                repeating=i;

            }
            else if(count==0){
                missing=i;

            }
            if(repeating!=-1 && missing!=-1){
                break;

            }
        }
        return{repeating,missing};
    }
}

int main(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    vector<int>ans=FindRepeatingMissingNum(nums);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }

    return 0;
}