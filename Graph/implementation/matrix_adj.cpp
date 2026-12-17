#include<bits/stdc++.h>
#include<iostream>
using namespace std;

int main()
{
    int n, m;
    cout<<"Enter the number of vertices and edges: ";
    cin>>n>>m;

   int adj[n+1][m+1] = {0};

    for(int i=0; i<m; i++)
    {
        int u, v;
        cout<<"Enter edge "<<i+1<<": ";
        cin>>u>>v;
        adj[u][v]=1;
        adj[v][u]=1;
    }

   for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }

return 0;
}