#include<iostream>
#include<bits/stdc++.h>
using namespace std;

using ll = long long;


int main()
{

    string name;

    getline(cin,name);

    cout<<"Hello "<<name<<endl;

    int age;
    cout<<"Enter your age: ";
    cin>>age;
    
    int size; 
    
    cout<<"Enter the size of the array: ";
    cin>>size;
    vector<int> arr(size,-1);
while(true)
    {
        cout<<"Enter the index of the array to update (or -1 to exit): ";
        int index;
        cin>>index;

        if(index == -1)
            break;

        if(index < 0 || index >= size)
        {
            cout<<"Invalid index. Please try again."<<endl;
            continue;
        }

        cout<<"Enter the new value: ";
        int value;
        cin>>value;

        arr[index] = value;
    }

    cout<<"Final array values: ";
    for(int i=0; i<size; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    return 0;




    

}