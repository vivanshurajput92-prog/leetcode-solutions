/*
 * Problem: Resulting String After Adjacent Removals
 * Problem ID: 3860
 * Difficulty: Medium
 * Language: C++
 * Runtime: 108 ms
 * Memory: 61.9 MB
 * Synced From: LeetCode
 * Date: 2026-12-05
 */

class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;
        for(int i=0;i<n;i++){
            if(!st.empty() && (abs(s[i]-st.top()) == 1 || (s[i] == 'z' && st.top() == 'a') || (s[i] == 'a' && st.top() == 'z'))){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};