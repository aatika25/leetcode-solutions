#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string reversePrefix(string word, char ch) {
        int i=word.find(ch);
        if(i==string::npos)
        {
            return word;
        }
        reverse(word.begin(),word.begin()+i+1);
        return word;
    }
};
int main()
{
    string word;
    cout << "word = ";
    cin >> word;
    char ch;
    cout << "ch = ";
    cin >> ch;
    Solution t;
    cout << "ans = " << t.reversePrefix(word,ch);
}