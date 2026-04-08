#include "tree.hpp"
#include <iostream>

int main() {
    std::FILE *f = std::fopen("log.txt", "w");
    Node *root = new Node(10);
    std::fprintf(f, "Adding a node\n");
    Node *ch1 = new Node(3);
    std::fprintf(f, "Adding a node\n");
    Node *ch2 = new Node(5);
    std::fprintf(f, "Adding a node\n");
    Node *ch3 = new Node(7);
    std::fprintf(f, "Adding a node\n");
    Node *ch4 = new Node(9);
    std::fprintf(f, "Adding a node\n");
    Node *ch5 = new Node(6);
    std::fprintf(f, "Adding a node\n");
    Node *ch6 = new Node(1);
    std::fprintf(f, "Adding a node\n");
    root->addChild(ch1);
    std::fprintf(f, "Adding a child\n");
    root->addChild(ch2);
    std::fprintf(f, "Adding a child\n");
    ch1->addChild(ch3);
    std::fprintf(f, "Adding a child\n");
    ch1->addChild(ch4);
    std::fprintf(f, "Adding a child\n");
    ch2->addChild(ch5);
    std::fprintf(f, "Adding a child\n");
    ch2->addChild(ch6);
    std::fprintf(f, "Adding a child\n");
    fprintf(f, "Did dfs work (1, 0 -- y, n)? %d\n", root->dfs(1));
    std::fclose(f);
    return 0;
}