#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int titleToNumber(string columnTitle) {
        int a=0;
        int n=columnTitle.size();
        for(int i=0;i<n;i++)
        {
            a=a*26+(columnTitle[i]-'A'+1);
        }
        return a;
    }
};
int main()
{
    string s;
    cout << "columnTitle = ";
    cin >> s;
    Solution t;
    cout << "ans = " << t.titleToNumber(s);
}