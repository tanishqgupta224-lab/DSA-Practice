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
    vector<int>ans;
    map<int,int>mpp;
    for(int i=0;i<nums.size();i++){
        mpp[nums[i]]++;

    }
    for(auto it:mpp){
        if(it.second>nums.size()/3){
            ans.push_back(it.first);

            if(ans.size()==2)break;

        }
    }
    return ans;


}

int main(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    vector<int>ans=MajorityElement(nums) ;
    for(int i=0;i<ans.size();i++ ){
        cout<<ans[i] ;
    }
    return 0;

}