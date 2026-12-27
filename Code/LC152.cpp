#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int mxp=nums[0], mnp=nums[0], a=nums[0];
        for(int j=1;j<nums.size();j++)
        {
            int i=nums[j];
            if(i<0)
            {
                swap(mxp,mnp);
            }
            mxp=max(i,mxp*i);
            mnp=min(i,mnp*i);
            a=max(a,mxp);
        }
        return a;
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
    Solution s;
    cout << "ans = " << s.maxProduct(nums);
}