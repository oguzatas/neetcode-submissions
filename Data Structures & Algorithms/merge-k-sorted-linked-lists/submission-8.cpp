/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*,vector<ListNode*>,Cmp> pq;
        
        ListNode dummy(0);
        ListNode* tail = &dummy;

        

        for(auto& l : lists) {
          if(l) pq.push(l);       
        }

        while(!pq.empty()) {
            ListNode * smallest = pq.top();
            pq.pop();

            tail->next = smallest;
            tail= tail->next;

            if(smallest->next) pq.push(smallest->next);    
        }


        return dummy.next;
    }

    struct Cmp {
        bool operator()(const ListNode* a,const ListNode* b) const {
            return a->val > b->val;
        }
    };
};
