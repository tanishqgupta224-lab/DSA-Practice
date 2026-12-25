// 119. Majority Element-II
// Given an integer array nums of size n. Return all elements which appear more than n/3 times in the array. The output can be returned in any order.

// Example 1:
// Input: nums = [1, 2, 1, 1, 3, 2]

// Output: [1]

// Explanation:

// Here, n / 3 = 6 / 3 = 2.

// Therefore the elements appearing 3 or more times is : [1]
#include<bits/stdc++.h>
using namespace std;
vector<int>MajorityElement(vector<int>&nums){
    int m=nums.size();
    int n=m/3;
    vector<int>arr;
    for(int i=0;i<m;i++){
        //condition
        if(arr.size()==1  && arr[0]==nums[i])continue;
        if(arr.size()==2)break;
        int count=0;
        for(int j=0;j<m;j++){
            if(nums[i]==nums[j]){
                count++;
            }
        }
        if(count>n){
            arr.push_back(nums[i]);
        }

    }


}
int main(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    vector<int >ans=MajorityElement(nums);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";

    }
    return 0;
    

}