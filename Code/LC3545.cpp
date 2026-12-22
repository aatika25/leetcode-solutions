#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> fr(26,0);
        for(char c:s)
        {
            fr[c-'a']++;
        }
        sort(fr.rbegin(),fr.rend());
        int sum=0;
        for(int i=k;i<26;i++)
        {
            sum=sum+fr[i];
        }
        return sum;
    }
};
int main()
{
    string s;
    cout << "s = ";
    cin >> s;
    int k;
    cout << "k = ";
    cin >> k;
    Solution t;
    cout << "ans = " << t.minDeletion(s,k);
}