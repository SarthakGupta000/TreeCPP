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

    int dfs(int key);
};

void Node::addChild(Node *child) {
    for (int i = 0; i < MAX; i++) {
        if (!arr[i]) {
            arr[i] = child;
            return;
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

int Node::dfs(int key) {
    if (data == key) {
        return 1;
    }
    int sum = 0;
    for (int i = 0; i < MAX; i++) {
        if (arr[i] != nullptr) {
            sum++;
        }
    }
    if (sum == 0) {
        return 0;
    }
    for (int x = 0; x < MAX; x++) {
        if (arr[x] != nullptr) {
            if (arr[x]->dfs(key) == 1) {
                return 1;
            }
        }
    }
    return 0;
}