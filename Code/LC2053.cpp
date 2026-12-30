#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> a;
        vector<string> f;
        for(string c:arr)
        {
            a[c]++;
        }
        for(string c:arr)
        {
            if(a[c]==1)
            {
                f.push_back(c);
            }
        }
        if(f.size()<k)
        {
            return "";
        }
        return f[k-1];
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    vector<string> arr(n);
    cout << "enter the elements:\n";
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }
    int k;
    cout << "k = ";
    cin >> k;
    Solution s;
    cout << "ans = " << s.kthDistinct(arr,k);
}