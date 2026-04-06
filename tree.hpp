#include <iostream>
#define MAX 10

class Node {
    public:
    int data;
    Node *arr[MAX];

    Node(int val) : data(val) {
        for (int i = 0; i < MAX; i++) {
            arr[i] = nullptr;
        }
    }

    void addChild(Node *child);

    void rmChild(int val);
};

void Node::addChild(Node *child) {
    for (int i = 0; i < MAX; i++) {
        if (arr[i] == nullptr) {
            arr[i] = child;
        }
    }
}

void Node::rmChild(int val) {
    for (int i = 0; i < MAX; i++) {
        if (arr[i]->data == val) {
            arr[i] = nullptr;
            return;
        }
    }
}