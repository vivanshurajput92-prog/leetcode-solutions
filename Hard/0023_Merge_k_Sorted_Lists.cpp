/*
 * Problem: Merge k Sorted Lists
 * Problem ID: 23
 * Difficulty: Hard
 * Language: C++
 * Runtime: 8 ms
 * Memory: 20.6 MB
 * Synced From: LeetCode
 * Date: 2027-01-01
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = lists.size();

        multimap<int,pair<int,int>> m;
        for(int i=0;i<k;i++){
            if(lists[i] == nullptr) continue;
            int val = lists[i]->val;
            m.insert({val,{0,i}});
        }

        vector<int> length(k);

        for(int i=0;i<k;i++){
            ListNode *list = lists[i];
            int ct = 0;
            while(list){
                list = list->next;
                ct++;
            }
            length[i] = ct;
        }

        ListNode *ans = nullptr;
        ListNode *temp = ans;

        while(m.size() > 0){
            int val = (*m.begin()).first;
            int j = (*m.begin()).second.first;
            int i = (*m.begin()).second.second;
            m.erase(m.begin());
            if(ans == nullptr){
                ans = new ListNode(val);
                temp = ans;
            }
            else{
                temp->next = new ListNode(val);
                temp = temp->next;
            }
            j++;
            if(j < length[i]){
                ListNode *list = lists[i];
                int idx = j;
                while(j--){
                    list = list->next;
                }
                int nxt_val = list->val;
                m.insert({nxt_val,{idx,i}});
            }
        }

        return ans;
    }
};