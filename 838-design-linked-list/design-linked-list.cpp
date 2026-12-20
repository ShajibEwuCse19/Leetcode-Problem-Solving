class MyLinkedList {
    class ListNode {
    public:
        int val;
        ListNode* next;

        ListNode() { 
            next = nullptr; 
        }

        ListNode(int _val) {
            val = _val;
            next = nullptr;
        }
    };

    int dummy_value = 0;
    ListNode* dHead;
    int size;

public:
    MyLinkedList() {
        dHead = new ListNode(dummy_value);
        size = 0;
    }

    int get(int index) {
        if (index < 0 or index >= size) return -1;

        ListNode* curr = dHead->next;
        while(index > 0) {
            curr = curr->next;
            index--;
        } 

        return curr->val;
    }

    void addAtHead(int val) {
        addAtIndex(0, val);
    }

    void addAtTail(int val) {
        addAtIndex(size, val);
    }

    void addAtIndex(int index, int val) {
        if (index < 0 or index > size) return;

        ListNode* prev = dHead;
        for (int i = 0; i < index; i++) { 
            prev = prev->next;
        }

        ListNode* newNode = new ListNode(val);
        newNode->next = prev->next;
        prev->next = newNode;
        size++;
    }

    void deleteAtIndex(int index) {
        if (index < 0 or index >= size) return;

        ListNode* prev = dHead;
        for (int i = 0; i < index; i++) {
            prev = prev->next;
        }

        ListNode* toDelete = prev->next;
        prev->next = toDelete->next;
        delete toDelete;
        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */