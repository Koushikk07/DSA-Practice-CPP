#include<iostream>
#include<bits/stdc++.h>
using namespace std;



int minDigit(int n){
    int ans = 9;
    while(n>0){
        int digit = n%10;
        ans = min(ans,digit);
        n/=10;
    }
    return ans;
}


int main()
{
    cout<<minDigit(10);
}
