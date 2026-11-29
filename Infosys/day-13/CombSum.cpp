#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void printAllSubsequences(int index, vector<int> &data, vector<int> arr,
                              vector<int> &ans)
    {
        int n = arr.size();
        if (index == n)
        {
            int sum = 0;
            for (auto it : data)
            {
                sum += it;
            }
            ans.push_back(sum);

            return;
        }

        data.push_back(arr[index]);
        printAllSubsequences(index + 1, data, arr, ans);
        data.pop_back();
        printAllSubsequences(index + 1, data, arr, ans);
    }
    vector<int> subsets(vector<int> &nums)
    {
        vector<int> temp;
        vector<int> ans;
        printAllSubsequences(0, temp, nums, ans);

        return ans;
    }
};

int main()
{
    Solution obj;

    vector<int> arr = {1, 2, 3};
    vector<int> ans = obj.subsets(arr);

    for (auto it : ans)
    {

        cout << it << " ";
    }
}