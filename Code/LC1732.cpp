#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int c=0, s=0;
        for(int i:gain)
        {
            c=c+i;
            s=max(s,c);
        }
        return s;
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    cout << "enter the elements:\n";
    vector<int> gain(n);
    for(int i=0;i<n;i++)
    {
        cin >> gain[i];
    }
    Solution t;
    cout << "ans = " << t.largestAltitude(gain);
}