#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        unordered_map<int,int> p;
        for(int i=0;i<n;i++)
        {
            p[nums[i]]=i;
        }
        for(int i=0;i<m;i++)
        {
            int f=operations[i][0];
            int s=operations[i][1];
            int d=p[f];
            nums[d]=s;
            p.erase(f);
            p[s]=d;
        }
        return nums;
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    cout << "enter the elements:\n";
    vector<int> nums(n);
    for(int i=0;i<n;i++)
    {
        cin >> nums[i];
    }
    int m;
    cout << "m = ";
    cin >> m;
    vector<vector<int>> operations(m,vector<int>(2));
    for(int i=0;i<m;i++)
    {
        cin >> operations[i][0] >> operations[i][1];
    }
    Solution s;
    vector<int> ans=s.arrayChange(nums,operations);
    for(int i=0;i<n;i++)
    {
        cout << ans[i] << " ";
    }
}