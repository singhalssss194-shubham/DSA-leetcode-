class Node {
public:
    int val;
    Node* next;

    Node(int x) {
        val = x;
        next = NULL;
    }
};
class MyLinkedList {
public:
    Node* start;
    MyLinkedList() { start = NULL; }

    int get(int idx) {
        int length = 0;
        Node* temp = start;
        while (temp != NULL) {
            temp = temp->next;
            length++;
        }
        if (idx >= length) {
            return -1;
        }
        if (idx == 0) {
            return start->val;
        }
        if (idx > 0) {
            temp = start;
            int element = 0;
            while (element != idx) {
                temp = temp->next;
                element++;
            }
            return temp->val;
        }

        return {};
    }

    void addAtHead(int val) {
        Node* t = new Node(val);

        if (start == NULL) {
            start = t;
            return;
        }
        t->next = start;
        start = t;
    }

    void addAtTail(int val) {
        Node* t = new Node(val);

        if (start == NULL) {
            start = t;
            return;
        }

        Node* temp = start;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = t;
    }

    void addAtIndex(int idx, int val) {
        int length = 0;
        Node* temp = start;
        while (temp != NULL) {
            temp = temp->next;
            length++;
        }
        if (idx > length) {
            return;
        } else {
            Node* t = new Node(val);
            if (idx == 0 && length == 0) {
                start = t;
                return;
            } else if (idx == 0 && length > 0) {
                t->next = start;
                start = t;
            } else if (idx == length) {
                Node* temp = start;
                while (temp->next != NULL) {
                    temp = temp->next;
                }
                temp->next = t;
            } else {
                temp = start;
                while (idx != 1) {
                    idx--;
                    temp = temp->next;
                }
                t->next = temp->next;
                temp->next = t;
            }
        }
    }

    void deleteAtIndex(int idx) {
        Node* temp = start;
        int length = 0;
        while (temp != NULL) {
            temp = temp->next;
            length++;
        }
        if (idx >= length) {
            return;
        }
        if (idx == 0) {
            start = start->next;
            return;
        } else if (idx == length - 1) {
            temp = start;
            while (temp->next->next != NULL) {
                temp = temp->next;
            }
            temp->next = NULL;
        } else {
            temp = start;
            Node* prev = NULL;
            int element = 0;
            while (element != idx) {
                prev = temp;
                temp = temp->next;
                element++;
            }
            prev->next = temp->next;
            temp->next = NULL;
        }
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