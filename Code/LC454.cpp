#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int,int> mp;
        int ans=0;
        for(int i=0;i<nums1.size();i++)
        {
            for(int j=0;j<nums2.size();j++)
            {
                mp[nums1[i]+nums2[j]]++;
            }
        }
        for(int i=0;i<nums3.size();i++)
        {
            for(int j=0;j<nums4.size();j++)
            {
                int sum=nums3[i]+nums4[j];
                ans+=mp[-sum];
            }
        }
        return ans;
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    vector<int> nums1(n), nums2(n), nums3(n), nums4(n);
    cout << "nums1 elements:\n";
    for(int i=0;i<n;i++)
    {
        cin >> nums1[i];
    }
    cout << "nums2 elements:\n";
    for(int i=0;i<n;i++)
    {
        cin >> nums2[i];
    }
    cout << "nums3 elements:\n";
    for(int i=0;i<n;i++)
    {
        cin >> nums3[i];
    }
    cout << "nums4 elements:\n";
    for(int i=0;i<n;i++)
    {
        cin >> nums4[i];
    }
    Solution s;
    cout << "ans = " << s.fourSumCount(nums1, nums2, nums3, nums4);
    return 0;
}