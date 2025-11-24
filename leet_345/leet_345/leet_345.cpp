// leet_345.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <cctype>
#include <stack>

using namespace std;

class Solution {
public:
    string reverseVowels(string s) {

        string rS;
        stack<char> vStack;

        for (char c : s) {
            if (toupper(c) == 'A' || toupper(c) == 'E' || toupper(c) == 'I' || toupper(c) == 'O' || toupper(c) == 'U') {
                vStack.push(c);
            }
        }

        for (int i = 0; i < s.length(); ++i) {
            if (toupper(s[i]) == 'A' || toupper(s[i]) == 'E' || toupper(s[i]) == 'I' || toupper(s[i]) == 'O' || toupper(s[i]) == 'U') {
                s[i] = vStack.top();
                vStack.pop();
            }
        }

        return s;
        

    }
};


int main()
{
    Solution sol;
    std::cout << sol.reverseVowels("leetcode");
}