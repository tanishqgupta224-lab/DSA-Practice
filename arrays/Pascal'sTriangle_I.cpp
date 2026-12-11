// iven two integers r and c, return the value at the rth row and cth column (1-indexed) in a Pascal's Triangle.

// In Pascal's triangle:

// The first row contains a single element 1.
// Each row has one more element than the previous row.
// Every row starts and ends with 1.
// For all interior elements (i.e., not at the ends), the value at position (r, c) is computed as the sum of the two elements directly above it from the previous row:

// Pascal[r][c]=Pascal[r−1][c−1]+Pascal[r−1][c]
// where indexing is 1-based
// Example 1:
// Input: r = 4, c = 2

// Output: 3

// Explanation:

// The Pascal's Triangle is as follows:

// 1

// 1 1

// 1 2 1

// 1 3 3 1

// ....

// Thus, value at row 4 and column 2 = 3
//it is used whenn the row and column value are given already
#include<bits/stdc++.h>
using namespace std;
int value(int r,int c){
    int ans=1 ;
    r=r-1 ;
    c=c-1;
    for(int i=0;i<c;i++){
        ans=ans*(r-i) ;
        ans=ans/(i+1) ;
    }
    return ans ;
}
int main(){
    cout<<"enter the value of r ";
    int r;
    cin>>r;
    cout<<"enter the value of c ";
    int c;
    cin>>c;
    cout<<value(c,r);



    return 0;
}