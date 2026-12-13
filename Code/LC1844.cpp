#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i=i+2)
        {
            char n=char((s[i-1]-'a')+(s[i]-'0')+'a');
            s[i]=n;
        }
        return s;
    }
};
int main()
{
    string s;
    cout << "s = ";
    cin >> s;
    Solution t;
    cout << "ans = " << t.replaceDigits(s);
}