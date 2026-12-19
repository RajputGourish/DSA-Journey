#include <iostream>
#include <vector>
using namespace std;

/*
Problem Link =>
              https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description/?envType=daily-question&envId=2026-12-19
*/

bool isPrefixString(string s, vector<string> &words)
{
    string ans = "";
    for (int i = 0; i < words.size(); i++)
    {
        ans += words[i];
        if (ans == s)
            return true;
        if (ans.size() > s.size())
            return false;
    }
    return false;

    // Time Complexity = O(n x L)
    // Space Complexity = O(L)
}
int main()
{

    return 0;
}