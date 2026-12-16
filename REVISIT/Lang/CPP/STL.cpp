#include<bits/stdc++.h>
#include<iostream>
using namespace std;


int main()
{
    /* map<int,int> mpp;  // sorted order  (unordered_map --- unsorted    map -- sorted by keys)
    mpp[5] = 78; 
    mpp[0] = 5;
    mpp[1] = 7;
    mpp[2] = 2; // removed
    mpp[2] = 1; // updated    for unordered mapp {{2 1}{1 7}{0 5}}
    

    for(auto it: mpp)
    {
        cout<<it.first<<" "<<it.second<<endl;
    }

    vector<int> vec(5,-1);
    vec[0]=1;
    vec[1]=2;
    vec[2]=3;
    vec[3]=4;
    vec[4]=5;
    

    for(auto it: vec)
    {
        cout<<it<<" "<<endl;
    } */

/* stack<int> st;
st.push(5);
cout<<st.top();
st.push(2);
st.pop();
st.push(2);
cout<<st.size();
st.push(1); */


/* multimap<int,string> mpp;
mpp.insert({1,"Koushik"});
mpp.insert({2,"Narendar"});
mpp.insert({3,"Aditya"});
mpp.insert({4,"Ravi"});
mpp.insert({5,"Sandeep"});

for(auto it: mpp)
{
   // cout<<it.first<<" "<<it.second<<endl;

   if(it.first == 3)
   {
    cout<<it.first<<" "<<it.second<<endl;
   }
} */

set<int> st;
st.insert(5);
st.insert(2);
st.insert(5);
st.insert(5);

for(auto it: st)
{
    cout<<it<<" ";
}

}