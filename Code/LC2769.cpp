#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int theMaximumAchievableX(int num, int t) {
        return (2*t)+num;   
    }
};
int main()
{
    int num, t;
    cout << "num = ";
    cin >> num;
    cout << "t = ";
    cin >> t;
    Solution s;
    cout << "x = " << s.theMaximumAchievableX(num,t);
}