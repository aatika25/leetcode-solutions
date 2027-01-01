#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n=nums.size();
        vector<int> pr(n,0);
        pr[0]=nums[0];
        for(int i=1;i<n;i++)
        {
            pr[i]=pr[i-1]+nums[i];
        }
        if((pr[n-1]-pr[0])==0)
        {
            return 0;
        }
        for(int i=1;i<n;i++)
        {
            if(pr[i-1]==(pr[n-1]-pr[i]))
            {
                return i;
            }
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
    cout << "ans = " << s.findMiddleIndex(nums);
}