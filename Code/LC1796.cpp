#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int secondHighest(string s) {
        set<int> n;
        vector<int> ans;
        for(char c:s)
        {
            if(c<='9' && c>='0')
            {
                n.insert(c-'0');
            }
        }
        for(int i:n)
        {
            ans.push_back(i);
        }
        if(ans.size()<2)
        {
            return -1;
        }
        sort(ans.rbegin(),ans.rend());
        return ans[1];
    }
};
int main()
{
    string s;
    cout << "s = ";
    cin >> s;
    Solution t;
    cout << "ans = " << t.secondHighest(s);
}