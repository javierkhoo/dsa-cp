// LeetCode 3884 : First Matching Character From Both Ends
// Problem Link  : https://leetcode.com/problems/first-matching-character-from-both-ends/

// Approach: Two Pointers
// T.C : O(n)
// S.C : O(1)
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();

        int i = 0;
        int j = n-1;

        while(i <= j) {
            if(s[i] == s[j]) {
                return i;
            }
            i++;
            j--;
        }

        return -1;
    }
};
