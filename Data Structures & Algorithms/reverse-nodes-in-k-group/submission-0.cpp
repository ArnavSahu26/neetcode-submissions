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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode*dummy=new ListNode(0);
        dummy->next=head;

        ListNode*prevGroupEnd=dummy;

        while(true)
        {
            ListNode*kth= prevGroupEnd;

            for(int i =0;i <k&& kth!=NULL;i++)
            {
                kth=kth->next;
            }
            if(kth == NULL)
            break;

            ListNode* groupNext=kth->next;
            ListNode* prev=groupNext;
            ListNode* curr=prevGroupEnd->next;

            while(curr!=groupNext)
            {
                ListNode*temp=curr->next;
                curr->next = prev;

                prev=curr;
                curr=temp;
            }
            ListNode*temp=prevGroupEnd->next;
            prevGroupEnd->next = kth;
            prevGroupEnd=temp;
        }
        
        return dummy->next;
    }
};
