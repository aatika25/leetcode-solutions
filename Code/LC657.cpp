#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool judgeCircle(string moves) {
        int p[]={0,0};
        for(char c:moves)
        {
            if(c=='R')
            {
                p[0]++;
            }
            else if(c=='L')
            {
                p[0]--;
            }
            else if(c=='U')
            {
                p[1]++;
            }
            else if(c=='D')
            {
                p[1]--;
            }
        }
        if(p[0]==0 && p[1]==0)
        {
            return true;
        }
        return false;
    }
};
int main()
{
    string moves;
    cout << "moves = ";
    cin >> moves;
    Solution s;
    if(s.judgeCircle(moves))
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }
}