/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public ListNode middleNode(ListNode head) {
        int len = 0;
        ListNode temp = head;
        while(temp!=null)
        {
            temp = temp.next;
            len++;
        }
        temp = head;
        len = (len/2 + 1);
        for(int i = 1; i<len; i++)
        {
            temp = temp.next;
        }
        return temp;
    }
}