#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        vector<int> p=nums;
        sort(p.rbegin(),p.rend());
        if(p[0]>=(2*p[1]))
        {
            auto it=find(nums.begin(),nums.end(),p[0]);
            return it-nums.begin();
        }
        return -1;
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
    Solution s;
    cout << "ans = " << s.dominantIndex(nums);
}