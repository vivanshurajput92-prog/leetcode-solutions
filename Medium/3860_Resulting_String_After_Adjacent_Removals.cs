/*
 * Problem: Resulting String After Adjacent Removals
 * Problem ID: 3860
 * Difficulty: Medium
 * Language: C#
 * Runtime: 58 ms
 * Memory: 62 MB
 * Synced From: LeetCode
 * Date: 2026-12-05
 */

public class Solution {
    public string ResultingString(string s) {
        int n = s.Length;
        Stack<char> st = new Stack<char>();
        for(int i=0;i<n;i++){
            if(st.Count > 0 && (Math.Abs(s[i]-st.Peek()) == 1 || (s[i] == 'z' && st.Peek() == 'a') || (s[i] == 'a' && st.Peek() == 'z'))){
                st.Pop();
            }
            else{
                st.Push(s[i]);
            }
        }
        char[] ans = new char[st.Count];
        for(int i=st.Count-1;i>=0;i--){
            ans[i] = st.Pop();
        }
        return new string(ans);
    }
}