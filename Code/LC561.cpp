#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int m=0;
        for(int i=0;i<nums.size();i=i+2)
        {
            m=m+nums[i];
        }
        return m;
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    vector<int> nums(n);
    cout << "enter the elements:\n";
    for(int i=0;i<n;i++)
    {
        cin >> nums[i];
    }
    Solution t;
    cout << "ans = " << t.arrayPairSum(nums);
}