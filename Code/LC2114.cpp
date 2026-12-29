#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int c=0;
        for(string s:sentences)
        {
            int t=1;
            for(char b:s)
            {
                if(b==' ')
                {
                    t++;
                }
            }
            c=max(c,t);
        }
        return c;
    }
};
int main()
{
    int n;
    cout << "n = ";
    cin >> n;
    cin.ignore();
    vector<string> sentences(n);
    cout << "enter the elements:\n";
    for(int i=0;i<n;i++)
    {
        getline(cin,sentences[i]);
    }
    Solution q;
    cout << "ans = " << q.mostWordsFound(sentences);
}