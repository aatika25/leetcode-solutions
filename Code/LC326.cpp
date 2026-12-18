#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n<=0)
        {
            return false;
        }
        while(n%3==0)
        {
            n=n/3;
        }
        return n==1;
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    Solution s;
    if(s.isPowerOfThree(n))
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }
}