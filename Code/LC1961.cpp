#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string a="";
        for(int i=0;i<words.size();i++)
        {
            a=a+words[i];
            if(a==s)
            {
                return true;
            }
        }
        return false;
    }
};
int main()
{
    string s;
    cout << "s = ";
    cin >> s;
    int n;
    cout << "enter the number of words = ";
    cin >> n;
    cout << "enter the elements:\n";
    vector<string> words(n);
    for(int i=0;i<n;i++)
    {
        cin >> words[i];
    }
    Solution t;
    if(t.isPrefixString(s,words))
    {
        cout << "ans = true";
    }
    else
    {
        cout << "ans = false";
    }
}