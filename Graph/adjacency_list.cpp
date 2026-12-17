#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cout<<"Enter the number of vertices and edges: ";
    cin>>n>>m;

    vector<vector<int>> adj(n+1);

    for(int i=0; i<m; i++)
    {
        int u, v;
        cout<<"Enter edge "<<i+1<<": ";
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    for(int i=1; i<=n; i++)
    {
        cout<<"Adjacency list of vertex "<<i<<": "; 
        for(int j=0; j<adj[i].size(); j++)
        {
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }
}