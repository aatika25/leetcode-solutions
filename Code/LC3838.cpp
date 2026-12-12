#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string ans="";
        int n=words.size();
        vector<int> a(n,0);
        for(int i=0;i<n;i++)
        {
            for(char c:words[i])
            {
                a[i]+=weights[c-'a'];
            }
            a[i]=a[i]%26;
        }
        for(int i:a)
        {
            ans=ans+char('a'+(25-i));
        }
        return ans;
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    vector<string> words(n);
    cout << "enter the elements:\n";
    for(int i=0;i<n;i++)
    {
        cin >> words[i];
    }
    cout << "enter the weights:\n";
    vector<int> weights(26);
    for(int i=0;i<26;i++)
    {
        cin >> weights[i];
    }
    Solution s;
    cout << "ans = " << s.mapWordWeights(words,weights);
}