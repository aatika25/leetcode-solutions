#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string convertToTitle(int columnNumber) {
        string ans;
        while(columnNumber!=0)
        {
            columnNumber--;
            int d=columnNumber%26;
            ans.insert(0,1,char(d+'A'));
            columnNumber/=26;
        }
        return ans;
    }
};
int main()
{
    int n;
    cout << "columnNumber = ";
    cin >> n;
    Solution s;
    cout << "ans = " << s.convertToTitle(n);
}