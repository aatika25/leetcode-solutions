#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string reverseWords(string s) {
        int n=s.size();
        string a="";
        for(int i=0;i<n;i++)
        {
            if(s[i]==' ')
            {
                a=a+" ";
            }
            else
            {
                string w="";
                while(i<n && s[i]!=' ')
                {
                    w=w+s[i];
                    i++;
                }
                reverse(w.begin(),w.end());
                a=a+w;
                i--;
            }
        }
        return a;
    }
};
int main()
{
    string s;
    cout << "s = ";
    getline(cin,s);
    Solution t;
    cout << "ans = " << t.reverseWords(s);
}