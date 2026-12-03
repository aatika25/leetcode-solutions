#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mySqrt(int x) {
        long long i=0;
        for(;i*i<=x;i++)
        {
            if(i*i==x)
            {
                return i;
            }
        }
        return i-1;
    }
};
int main()
{
    int x;
    cout << "x = ";
    cin >> x;
    Solution s;
    cout << "ans = " << s.mySqrt(x);
}