// leet_392.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;


class Solution {
public:
    bool isSubsequence(string s, string t) {

        int i = 0;

        if (s == "")
            return true;

        for (char c : t) {
            if (c == s[i]) {
                ++i;
                if (i == s.length())
                    return true;
            }
        }

        return false;
    }
};

int main()
{
    return 0;
}