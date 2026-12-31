#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int c=0, w=flowerbed.size();
        for(int i=0;i<w;i++)
        {
            if(flowerbed[i]==0)
            {
                if((i==w-1 || flowerbed[i+1]==0) && (i==0 || flowerbed[i-1]==0))
                {
                    c++;
                    flowerbed[i]=1;
                }
            }
        }
        if(c>=n)
        {
            return true;
        }
        return false;
    }
};
int main()
{
    int w;
    cout << "no of flower plots = ";
    cin >> w;
    vector<int> flowerbed(w);
    cout << "enter the flowerbed array elements:\n";
    for(int i=0;i<w;i++)
    {
        cin >> flowerbed[i];
    }
    int n;
    cout << "n = ";
    cin >> n;
    Solution s;
    if(s.canPlaceFlowers(flowerbed,n))
    {
        cout << "true";
    }
    else
    {
        cout << "false";
    }
}