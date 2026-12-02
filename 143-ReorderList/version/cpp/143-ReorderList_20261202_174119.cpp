// Last updated: 02/12/2026, 17:41:19
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11#include <vector>
12using namespace std;
13
14class Solution {
15public:
16    void reorderList(ListNode* head) {
17        if (!head || !head->next) return;
18
19        vector<ListNode*> nodes;
20        ListNode* curr = head;
21        while (curr) {
22            nodes.push_back(curr);
23            curr = curr->next;
24        }
25
26        int left = 0;
27        int right = static_cast<int>(nodes.size()) - 1;
28
29        while (left < right) {
30            nodes[left]->next = nodes[right];
31            left++;
32            if (left == right) break;
33            nodes[right]->next = nodes[left];
34            right--;
35        }
36
37        // Terminate the reordered list to prevent a cycle
38        nodes[left]->next = nullptr;
39    }
40};