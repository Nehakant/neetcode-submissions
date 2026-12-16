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
    void reorderList(ListNode* head) {
        ListNode* slow=head;
        ListNode* fast=head;
        ListNode* prev=NULL;
        ListNode* h1=NULL;
        ListNode* h2=NULL;
        while(fast!=NULL && fast->next!=NULL)
        {
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        if(fast==NULL)
        {
            h1=head;
            h2=prev->next;
            prev->next=NULL;
        }
        else if(fast->next==NULL)
        {
            h1=head;
            h2=slow->next;
            slow->next=NULL;
        }
        ListNode* temp=NULL;
        while(h2!=NULL)
        {
            ListNode* node=h2->next;
            h2->next=temp;
            temp=h2;
            h2=node;
        }
        h2=temp;
        ListNode* node=new ListNode(-1);
        ListNode* new_head=node;
        int count=0;
        while(h1!=NULL && h2!=NULL)
        {
            if(count%2==0)
            {
                node->next=h1;
                h1=h1->next;
                node=node->next;
                node->next=NULL;
            }
            else
            {
                node->next=h2;
                h2=h2->next;
                node=node->next;
                node->next=NULL;
            }
            count++;
        }
        if(h1!=NULL)
        {
            node->next=h1;
        }
        else if(h2!=NULL)
        {
            node->next=h2;
        }
    }
};
