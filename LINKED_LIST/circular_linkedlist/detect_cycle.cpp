//detect cycle in a node using (FLOYD'S ALGORITHM).

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

// 1. Insert at tail
void insertAtTail(Node* &tail, int value) {

    Node* newnode = new Node(value);

    if(tail == NULL) {
        tail = newnode;
        newnode->next = newnode;
        return;
    }

    newnode->next = tail->next;
    tail->next = newnode;
    tail = newnode;
}

// 2. Insert at head
void insertAtHead(Node* &tail, int value) {

    Node* newnode = new Node(value);

    if(tail == NULL) {
        tail = newnode;
        newnode->next = newnode;
        return;
    }

    newnode->next = tail->next;
    tail->next = newnode;
}

// 3. Insert after a given element
void insertAfter(Node* &tail, int element, int value) {

    if(tail == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node* curr = tail->next;

    do {
        if(curr->data == element) {
            Node* newnode = new Node(value);

            newnode->next = curr->next;
            curr->next = newnode;

            if(curr == tail) {
                tail = newnode;
            }

            return;
        }

        curr = curr->next;

    } while(curr != tail->next);

    cout << "Element not found" << endl;
}

// 4. Delete a node by value
void deleteNode(Node* &tail, int value) {

    if(tail == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node* prev = tail;
    Node* curr = tail->next;

    while(curr->data != value) {

        prev = curr;
        curr = curr->next;

        if(curr == tail->next) {
            cout << "Value not found" << endl;
            return;
        }
    }

    // Only one node
    if(curr == prev) {
        tail = NULL;
    }
    else {
        prev->next = curr->next;

        // Deleting tail node
        if(curr == tail) {
            tail = prev;
        }
    }

    curr->next = NULL;
    delete curr;
}

// 5. Print / Traverse
void print(Node* tail) {

    if(tail == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    Node* temp = tail->next;

    do {
        cout << temp->data << " ";
        temp = temp->next;

    } while(temp != tail->next);

    cout << endl;
}



// 7. Count total nodes
int countNodes(Node* tail) {

    if(tail == NULL) {
        return 0;
    }

    int count = 0;
    Node* temp = tail->next;

    do {
        count++;
        temp = temp->next;

    } while(temp != tail->next);

    return count;
}




// Main function
int main() {

    Node* tail = NULL;

    insertAtTail(tail, 10);
    insertAtTail(tail, 20);
    insertAtTail(tail, 30);
    insertAtTail(tail, 40);

    

    return 0;
}
