#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<string> fizzBuzz(int n) {
        vector<string> ans(n);
        for(int i=0;i<n;i++)
        {
            int t=i+1;
            if(t%3==0 && t%5==0)
            {
                ans[i]="FizzBuzz";
            }
            else if(t%3==0)
            {
                ans[i]="Fizz";
            }
            else if(t%5==0)
            {
                ans[i]="Buzz";
            }
            else
            {
                ans[i]=to_string(t);
            }
        }
        return ans;
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    Solution s;
    vector<string> ans=s.fizzBuzz(n);
    cout << "ans: ";
    for(int i=0;i<n;i++)
    {
        cout << ans[i] << " ";
    }
}