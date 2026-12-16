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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* h1=list1;
        ListNode* h2=list2;
        ListNode* node=new ListNode(0);
        ListNode* new_head=node;
        while(h1!=NULL && h2!=NULL)
        {
            if(h1->val<=h2->val)
            {
                ListNode* temp=h1;
                h1=h1->next;
                temp->next=NULL;
                node->next=temp;
                node=node->next;
            }
            else
            {
                ListNode* temp=h2;
                h2=h2->next;
                temp->next=NULL;
                node->next=temp;
                node=node->next;
            }
        }
        while(h1!=NULL)
        {
            ListNode* temp=h1;
            h1=h1->next;
            temp->next=NULL;
            node->next=temp;
            node=node->next;
        }
        while(h2!=NULL)
        {
            ListNode* temp=h2;
            h2=h2->next;
            temp->next=NULL;
            node->next=temp;
            node=node->next;
        }
        node->next=NULL;
        return (new_head->next);
    }
};
