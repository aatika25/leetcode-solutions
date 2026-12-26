#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        bool a[100]={false};
        for(int i:bulbs)
        {
            i=i-1;
            if(a[i])
            {
                a[i]=false;
            }
            else
            {
                a[i]=true;
            }
        }
        for(int i=0;i<100;i++)
        {
            if(a[i])
            {
                ans.push_back(i+1);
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
    cout << "enter the elements:\n";
    vector<int> bulbs(n);
    for(int i=0;i<n;i++)
    {
        cin >> bulbs[i];
    }
    Solution s;
    vector<int> ans=s.toggleLightBulbs(bulbs);
    cout << "ans:\n";
    for(int i=0;i<ans.size();i++)
    {
        cout << ans[i] << " ";
    }
}