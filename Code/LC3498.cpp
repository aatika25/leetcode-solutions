#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int reverseDegree(string s) {
        int a=0;
        for(int i=0;i<s.size();i++)
        {
            a+=(26-(s[i]-'a'))*(i+1);
        }
        return a;
    }
};
int main()
{
    string s;
    cout << "s = ";
    cin >> s;
    Solution t;
    cout << "ans = " << t.reverseDegree(s);
}