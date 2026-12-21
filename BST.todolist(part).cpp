
// Find task by ID
Node* BST::findById(Node* node, int id) const
{
    if (node == nullptr)
        return nullptr;

    if (node->task.id == id)
        return node;

    Node* found = findById(node->left, id);

    if (found != nullptr)
        return found;

    return findById(node->right, id);
}

// Collect tasks in sorted order
void BST::collectTasks(Node* node,
    std::vector<Task>& tasks) const
{
    if (node == nullptr)
        return;

    collectTasks(node->left, tasks);

    tasks.push_back(node->task);

    collectTasks(node->right, tasks);
}

// Clear tree memory
void BST::clear(Node* node)
{
    if (node == nullptr)
        return;

    clear(node->left);
    clear(node->right);

    delete node;
}

// Public insert
void BST::insert(const Task& t)
{
    root = insert(root, t);
}

// Public remove
void BST::remove(const Task& t)
{
    root = remove(root, t);
}

// Find task
bool BST::find(int id, Task& t) const
{
    Node* node = findById(root, id);

    if (node == nullptr)
        return false;

    t = node->task;

    return true;
}

// Check if tree is empty
bool BST::isEmpty() const
{
    return root == nullptr;
}

// Get all tasks
std::vector<Task> BST::getTasks() const
{
    std::vector<Task> tasks;

    collectTasks(root, tasks);

    return tasks;
}
