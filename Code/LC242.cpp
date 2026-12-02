#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isAnagram(string s, string t) {
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        if(s==t)
        {
            return true;
        }
        return false;
    }
};
int main()
{
    string s, t;
    cout << "s = ";
    cin >> s;
    cout << "t = ";
    cin >> t;
    Solution y;
    if(y.isAnagram(s,t))
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }
}