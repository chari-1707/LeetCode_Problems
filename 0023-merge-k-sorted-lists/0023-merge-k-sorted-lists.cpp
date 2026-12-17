class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* a = list1;
        ListNode* b = list2;
        ListNode* list3 = new ListNode(-1);
        ListNode* c = list3;

        while (a != NULL && b != NULL) {
            if (a->val <= b->val) {
                c->next = a;
                c = c->next;
                a = a->next;
            } else { //(a->val > b->val)
                c->next = b;
                c = c->next;
                b = b->next;
            }
        }
        while (a != NULL) {
            c->next = a;
            break;
        }
        while (b != NULL) {
            c->next = b;
            break;
        }
        list3 = list3->next;
        return list3;
    }
    ListNode* mergeKLists(vector<ListNode*>& arr) {
        if (arr.size() == 0)
            return NULL;
        while (arr.size() > 1) {
            ListNode* a = arr[0];
            arr.erase(arr.begin());
            ListNode* b = arr[0];
            arr.erase(arr.begin());
            ListNode* c = mergeTwoLists(a, b);
            arr.push_back(c);
        }
        return arr[0];
    }
};