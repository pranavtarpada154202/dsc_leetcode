class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        vector<int> arr;

        while (list1 != NULL) {
            arr.push_back(list1->val);
            list1 = list1->next;
        }

        while (list2 != NULL) {
            arr.push_back(list2->val);
            list2 = list2->next;
        }

        // Bubble Sort
        for (int i = 0; i < arr.size(); i++) {
            for (int j = 0; j < arr.size() - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    swap(arr[j], arr[j + 1]);
                }
            }
        }

        // Create new linked list
        ListNode* dummy = new ListNode(0);
        ListNode* current = dummy;

        for (int x : arr) {
            current->next = new ListNode(x);
            current = current->next;
        }

        return dummy->next;
    }
};