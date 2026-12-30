#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void high_Freq_Char(vector<char> chars)
{
    int freq[256]={0};
    for(auto it: chars)
    {
        freq[it]++;
    }


    for(int i=0;i<256;i++) //(N(256))
    {
        if(freq[i]!=0)
        {
            cout<<static_cast<char>(i)<<" -> "<<freq[i]<<endl;

        }
    }
    return;
}

int main() {
    vector<char> arr = {'a','X','R','h','w','w','w','w','w','Y','k','O'};
    high_Freq_Char(arr);

    return 0;
}