#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void printAllSubsequences(int index, vector<int> &data, vector<int> arr,
                              vector<vector<int>> &ans)
    {
        int n = arr.size();
        if (index == n)
        {
            ans.push_back(data);

            return;
        }

        data.push_back(arr[index]);
        printAllSubsequences(index + 1, data, arr, ans);
        data.pop_back();
        printAllSubsequences(index + 1, data, arr, ans);
    }
    vector<vector<int>> subsets(vector<int> &nums)
    {
        vector<int> temp;
        vector<vector<int>> ans;
        printAllSubsequences(0, temp, nums, ans);

        return ans;
    }
};

int main()
{
    Solution obj;

    vector<int> arr = {1, 2, 3};
    vector<vector<int>> ans = obj.subsets(arr);

    for (auto it : ans)
    {
        for (auto i : it)
        {
            cout << i << " ";
        }
        cout << endl;
    }
}