#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool checkRecord(string s) {
        int ca=0, l=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='A')
            {
                ca++;
            }
            if(s[i]=='L')
            {
                l++;
            }
            else
            {
                l=0;
            }
            if(ca>1 || l>=3)
            {
                return false;
            }
        }
        return true;
    }
};
int main()
{
    string s;
    cout << "s = ";
    cin >> s;
    Solution t;
    if(t.checkRecord(s))
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }
}