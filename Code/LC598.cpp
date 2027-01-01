#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxCount(int m, int n, vector<vector<int>>& ops) {
        int r=m, c=n;
        for(vector<int> i:ops)
        {
            r=min(r,i[0]);
            c=min(c,i[1]);
        }
        return r*c;
    }
};
int main()
{
    int n, m;
    cout << "m = ";
    cin >> m;
    cout << "n = ";
    cin >> n;
    int w;
    cout << "number of operations = ";
    cin >> w;
    vector<vector<int>> ops(w,vector<int>(2));
    cout << "enter the operations:\n";
    for(int i=0;i<w;i++)
    {
        cin >> ops[i][0] >> ops[i][1];
    }
    Solution s;
    cout << "ans = " << s.maxCount(m,n,ops);
}