// Given an integer array nums, find the subarray with the largest sum and return the sum of the elements present in that subarray.

// A subarray is a contiguous non-empty sequence of elements within an array.

// Example 1:
// Input: nums = [2, 3, 5, -2, 7, -4]

// Output: 15

// Explanation:

// The subarray from index 0 to index 4 has the largest sum = 15
#include<bits/stdc++.h>
using namespace std;
int kadane(vector<int>&nums){
    int n=nums.size();
    int maxi=INT_MIN;
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=nums[i];
        if(sum>maxi){
            maxi=sum;
        }
        if(sum<0){
            sum=0;
        }
    }
    return maxi;
    
}
int main(){
    return 0;
}