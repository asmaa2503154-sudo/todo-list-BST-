#pragma once

#include <string>
#include <vector>

// Task structure
struct Task {
    int id;
    std::string title;
    int priority;
    int dueDate;
};

// Node structure
struct Node {
    Task task;
    Node* left;
    Node* right;

    Node(Task t) {
        task = t;
        left = nullptr;
        right = nullptr;
    }
};

// Binary Search Tree class
class BST {
private:
    Node* root;
    bool byPriority;

    int key(const Task& t) const;

    bool smaller(const Task& a, const Task& b) const;

    Node* insert(Node* node, const Task& t);

    Node* findMin(Node* node);

    Node* remove(Node* node, const Task& t);

    Node* findById(Node* node, int id) const;

    void collectTasks(Node* node,
                      std::vector<Task>& tasks) const;

    void clear(Node* node);

public:
    BST(bool byPriorityOrder);

    ~BST();

    BST(const BST&) = delete;
    BST& operator=(const BST&) = delete;

    void insert(const Task& t);

    void remove(const Task& t);

    bool find(int id, Task& t) const;

    std::vector<Task> getTasks() const;
};