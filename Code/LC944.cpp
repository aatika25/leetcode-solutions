#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int cnt=0;
        int n=strs[0].size(), m=strs.size();
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m-1;j++)
            {
                if(strs[j][i]>strs[j+1][i])
                {
                    cnt++;
                    break;
                }
            }
        }
        return cnt;
    }
};
int main()
{
    int n;
    cout << "no of strings = ";
    cin >> n;
    cout << "enter the elements:\n";
    vector<string> strs(n);
    for(int i=0;i<n;i++)
    {
        cin >> strs[i];
    }
    Solution t;
    cout << "ans = " << t.minDeletionSize(strs);
}