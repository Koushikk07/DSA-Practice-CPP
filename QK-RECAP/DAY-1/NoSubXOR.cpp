#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int no_of_subarray_XOR(vector<int> nums,int k)
{
    int _xor = 0;
    unordered_map<int,int> mpp;
    int cnt = 0;
    mpp[_xor]++;

    for(int i=0;i<nums.size();i++)
    {
        _xor = _xor^nums[i];
        int x = _xor^k;
        cnt+=mpp[x];
        mpp[_xor]++;
    }
    return cnt;
}

int main() {
    
    vector<int> arr = {4,2,2,6,4};
    int k = 6;

    cout<<" No of Subarrays with XOR: "<<no_of_subarray_XOR(arr,k);

    return 0;
}