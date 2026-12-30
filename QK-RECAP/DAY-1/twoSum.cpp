#include <iostream>
#include <bits/stdc++.h>
using namespace std;

bool two_sum(vector<int> nums,int target)
{
    int n = nums.size();
    sort(nums.begin(),nums.end());
    int left =0 ,right = n-1;

    while(left<right)
    {
        int sum = left+right;

        if(sum==target) return true;
        else if(sum>target) // decrease the value.
        right--;
        else left++;

        
    }
    return false;
}

int main() {
    vector<int> arr =  {1,2,3,5,12,7,9,1};
    int target  = 7;
    cout<<boolalpha<<two_sum(arr,target);
    return 0;
}