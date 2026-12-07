#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int dayOfYear(string date) {
        int ans=0;
        int y=(date[0]-'0')*1000+(date[1]-'0')*100+(date[2]-'0')*10+(date[3]-'0');
        bool lp=false;
        if(y%400==0)
        {
            lp=true;
        }
        else if(y%100==0)
        {
            lp=false;
        }
        else if(y%4==0)
        {
            lp=true;
        }
        int d=(date[8]-'0')*10+(date[9]-'0');
        int m=(date[5]-'0')*10+(date[6]-'0');
        int dm[12]={31,28,31,30,31,30,31,31,30,31,30,31};
        for(int i=0;i<m-1;i++)
        {
            ans=ans+dm[i];
        }
        ans=ans+d;
        if(lp && m>2)
        {
            ans++;
        }
        return ans;
    }
};
int main()
{
    string date;
    cout << "date = ";
    cin >> date;
    Solution s;
    cout << "ans = " << s.dayOfYear(date);
}