#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string addStrings(string num1, string num2) {
        string ans="";
        int carry=0;
        int i=num1.size()-1;
        int j=num2.size()-1;
        while(i>=0 || j>=0 || carry>0)
        {
            int sum=carry;
            if(i>=0)
            {
                sum=sum+(num1[i]-'0');
                i--;
            }
            if(j>=0)
            {
                sum=sum+(num2[j]-'0');
                j--;
            }
            ans.push_back((sum%10)+'0');
            carry=sum/10;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
int main()
{
    string num1, num2;
    cout << "num1 = ";
    cin >> num1;
    cout << "num2 = ";
    cin >> num2;
    Solution s;
    cout << "ans = " << s.addStrings(num1,num2);
}