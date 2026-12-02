class Node {
public:
    int data;
    Node* next;
    Node* prev;
    Node(int x) {
        data = x;
        next = nullptr;
        prev = nullptr;
    }
};
class MyLinkedList {
public:
    Node* start;
    MyLinkedList() { start = nullptr; }

    int get(int index) {
        int length = 0;
        Node* temp = start;
        while (temp != nullptr) {
            length++;
            temp = temp->next;
        }
        if (index >= length) {
            return -1;
        }

        else {
            int element = 0;
            Node* tmp = start;
            while (element < index) {
                element++;
                tmp = tmp->next;
            }
            return tmp->data;
        }
    }

    void addAtHead(int val) {
        Node* t = new Node(val);
        if (start == NULL) {
            start = t;
        } else {
            t->next = start;
            start->prev = t;
            start = t;
        }
    }

    void addAtTail(int val) {
        Node* t = new Node(val);
        if (start == NULL) {
            start = t;
        } else {
            Node* temp = start;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = t;
            t->prev = temp;
        }
    }

    void addAtIndex(int index, int val) {
    int length = 0;
    Node* temp = start;

    while (temp != NULL) {
        length++;
        temp = temp->next;
    }

    if (index < 0 || index > length) {
        return;
    }

    if (index == 0) {
        addAtHead(val);
        return;
    }

    if (index == length) {
        addAtTail(val);
        return;
    }

    Node* t = new Node(val);
    Node* tmp = start;

    int element = 0;

    while (element < index) {
        tmp = tmp->next;
        element++;
    }

    t->next = tmp;
    t->prev = tmp->prev;

    tmp->prev->next = t;
    tmp->prev = t;
}

    void deleteAtIndex(int index) {

    int length = 0;
    Node* temp = start;

    while (temp != NULL) {
        length++;
        temp = temp->next;
    }

    if (index < 0 || index >= length) {
        return;
    }

    int idx = 0;
    Node* tmp = start;

    while (idx < index) {
        tmp = tmp->next;
        idx++;
    }

    if (length == 1) {
        start = NULL;
        delete tmp;
    }

    else if (index == 0) {
        start = start->next;
        start->prev = NULL;
        delete tmp;
    }

    else if (index == length - 1) {
        tmp->prev->next = NULL;
        delete tmp;
    }

    else {
        tmp->prev->next = tmp->next;
        tmp->next->prev = tmp->prev;
        delete tmp;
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