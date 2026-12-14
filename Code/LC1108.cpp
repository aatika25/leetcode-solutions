#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string defangIPaddr(string address) {
        string s="";
        for(int i=0;i<address.size();i++)
        {
            if(address[i]=='.')
            {
                s=s+"[.]";
            }
            else
            {
                s=s+address[i];
            }
        }
        return s;
    }
};
int main()
{
    string a;
    cout << "address = ";
    cin >> a;
    Solution t;
    cout << "ans = " << t.defangIPaddr(a);
}