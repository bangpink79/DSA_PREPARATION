#include <bits/stdc++.h>
using namespace std;

//Q1-largest element in an array
//assign a variable maxi with nums[0] and iterate through the array comparing maxi with current element.
//TC:O(n) SC:O(1)
int largestelement(vector<int>& nums){
    int maxi=INT_MIN;
    for(int i=0;i<nums.size();i++){
        maxi=max(nums[i],maxi);

    }
    return maxi;
}

//Q2-second largest element in an array
/*assign two variables maxi and secondmaxi.
if current element is greater than maxi,update secondmaxi to be current maxi and maxi to be current element.
if cur element is greater than secondmaxi but less tha maxi just update secondmaxi to cur element.*/
//TC:O(n) SC:O(1)

int secondlargest(vector<int>& nums){
    int maxi=INT_MIN;
    int secondmaxi=INT_MIN;
    for(int x:nums){
        if (x>maxi){
            secondmaxi=maxi;
            maxi=x;
        }
        else if(x>secondmaxi && x<maxi){
            secondmaxi=x;
        }
    }
    if(secondmaxi==INT_MIN){return -1;}
    return secondmaxi;
}




int main(){
  vector<int> n1={1,1};
    int ans=largestelement(n1);
    cout<<ans;



    return 0;
}