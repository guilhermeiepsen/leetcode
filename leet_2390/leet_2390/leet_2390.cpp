#include <iostream>
#include <string>
#include <stack>

using namespace std;

class Solution {
public:
    string removeStars(string s) {
        std::string r;

        for (char c : s) {
            
            if (c != '*') {
                r.push_back(c);
            }
            else if(!r.empty()) {
                r.pop_back();
            }
        }

        return r;
    }
};


int main() {

    Solution sol;

    cout << sol.removeStars("leet**cod*e") << endl;


    return 0;
}