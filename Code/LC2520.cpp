#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countDigits(int num) {
        int c=0, n=num;
        while(n>0)
        {
            int d=n%10;
            if(num%d==0)
            {
                c++;
            }
            n=n/10;
        }
        return c;
    }
};
int main()
{
    int n;
    cout << "num = ";
    cin >> n;
    Solution s;
    cout << "ans = " << s.countDigits(n);
}