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
vector<int>FindMissingAndReating(vector<int>&nums){
    long long n=nums.size();
    //s-sn
    //s2-s2n
    long long sn=(n*(n+1))/2;
    long long s2n=(n*(n+1)*(2*n+1))/6;
    long long s=0;
    long long s2=0;
    for(int i=0;i<n;i++){
        s+=nums[i];
        s2+=(long long)nums[i]*(long long)nums[i];
    }
    long long val1=s-sn;//x-y=val1
    long long val2=s2-s2n;
    val2=val2/val1;//x+y=val2
    long long x=(val1+val2)/2;
    long long y=x-val1;
    return {(int)x,(int)y};

    

}
int main(){
    int n;
    cin>>n;
    vector<int>nums[n];
    return 0;
}