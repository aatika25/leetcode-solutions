#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0, j=0, n=nums.size();
        while(i<n && j<n)
        {
            if(nums[i]!=0)
            {
                i++;
                j++;
            }
            else
            {
                if(nums[j]!=0)
                {
                    swap(nums[i],nums[j]);
                    i++;
                }
                j++;
            }
        }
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
    s.moveZeroes(nums);
    cout << "ans:\n";
    for(int i=0;i<n;i++)
    {
        cout << nums[i] << " ";
    }
}