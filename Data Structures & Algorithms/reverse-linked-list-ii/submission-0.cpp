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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        int s = 1;
        ListNode* temp = head;
        ListNode* tempPrev = nullptr;
        ListNode* ll=nullptr, *r, *l=head;
        while(temp!=nullptr && s < left)
        {
            // tempPrev = temp;
            ll = temp;
            temp = temp->next;
            l = temp;
            s++;
        }
        // start reversal
        r = temp;
        ListNode* tn;
        while(temp!=nullptr && s <= right)
        {
            r = temp;
            tn = temp->next;
            temp->next = tempPrev;
            tempPrev = temp;
            temp = tn;
            s++;
        }
        l->next = tn;
        if(ll!=nullptr) printf("ll = %d \n", ll->val);
        printf("r = %d \n", r->val);
        if(left == 1)
        {
            return r;
        }
        else
        {
            ll->next = r;
        }
        // temp = head;
        // for(int i = 0; i<10 && temp!=nullptr; ++i)
        // {
        //     printf("%d -> ", temp->val);
        //     temp = temp->next;
        // }
        // return nullptr;
        return head;
    }
};