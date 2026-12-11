#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mirrorDistance(int n) {
        int r=0, m=n;
        while(m!=0)
        {
            int d=m%10;
            r=(10*r)+d;
            m=m/10;
        }
        return abs(n-r);
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    Solution s;
    cout << "ans = " << s.mirrorDistance(n);
}