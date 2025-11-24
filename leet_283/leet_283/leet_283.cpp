// leet_283.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <vector>

using namespace std;



class Solution2 {
public:
    void moveZeroes(vector<int>& nums) {
        int l = nums.size();
        int countZeroes = 0, j = 0, k = -1;

        if (l == 1)
            return;

        for (int i = 0; i < nums.size(); ++i) {
            //SE ACHAR UM ZERO TROCA COM O ULTIMO NAO ZERO
            //J->NAO ZERO; K -> ZERO
            if (i == l - 1)
                break;
            if (nums[i] == 0) {
                ++k;
            }
            else {
                ++j;
            }
        }


    }
};








class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int l = nums.size();
        int countZeroes = 0, j=0;

        for (int i = 0; i < l; ++i) {
            if (nums[j] == 0) {
                nums.erase(nums.begin() + j);
                ++countZeroes;
            }
            else {
                ++j;
            }
        }

        for (int i = 0; i < countZeroes; ++i) {
            nums.push_back(0);
        }


    }
};

int main()
{
    Solution sol;
    vector<int> nums = { 0,1,0 };
    sol.moveZeroes(nums);

    //nums.erase(nums.begin() + 1);

    for (int i = 0; i < nums.size(); ++i) {
        cout << nums[i] << "  ";
    }
}