#include <iostream>
#include <string>
#include <stack>

using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        stack<string> stackS;
        char previous, current;
        string reverseS;
        int i = 0;

        while (i < s.length()) {
            current = s[i];

            if (i == 0 && current != ' ') {
                string newWord;
                while (s[i] != ' ' && s[i] != '\0') {
                    newWord.push_back(s[i]);
                    previous = s[i];
                    ++i;
                }
                stackS.push(newWord);

            }
            else if (previous == ' ' && current != ' ') {
                string newWord;
                while (s[i] != ' ' && s[i] != '\0') {
                    newWord.push_back(s[i]);
                    previous = s[i];
                    ++i;
                }
                stackS.push(newWord);

            }
            else if (current == ' ') {
                previous = s[i];
                ++i;
            }

            
        }

        while (!stackS.empty()) {
            string currentWord = stackS.top();
            for (char c : currentWord) {
                reverseS.push_back(c);
            }
            stackS.pop();
            if (!stackS.empty())
                reverseS.push_back(' ');
        }

        return reverseS;

    }
};


int main()
{
    Solution sol;

    cout << sol.reverseWords("the sky is blue") << endl;

    return 0;
}