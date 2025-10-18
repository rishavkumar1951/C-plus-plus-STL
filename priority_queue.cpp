#include <bits/stdc++.h>
using namespace std;

// A custom structure for better demonstration of priority (Task ID and Priority Level)
struct Task {
    std::string name;
    int priority; // Higher number means HIGHER priority

    // Custom operator< to define the priority order.
    // By default, priority_queue uses std::less, so we make this return true
    // if 'lhs' has LOWER priority (i.e., should be below 'rhs' in the heap).
    bool operator<(const Task& other) const {
        return priority < other.priority;
    }
};

void print_pq_top(const std::priority_queue<Task>& pq, const std::string& title) {
    std::cout << "\n--- " << title << " ---\n";
    if (pq.empty()) {
        std::cout << "Priority Queue is empty.\n";
    } else {
        // top() accesses the highest priority element
        std::cout << "Highest Priority Task (Top): "
                  << pq.top().name << " (Priority: " << pq.top().priority << ")\n";
    }
    std::cout << "Size: " << pq.size() << "\n";
}

int main() {
    // std::priority_queue (Highest value/priority element is always on top)
    std::priority_queue<Task> task_pq;

    // 📝 INSERT (Write/Create) Operation

    // 1. push(): Inserts an element and restores the heap property.
    task_pq.push({"Emergency Fix", 10}); // High priority
    task_pq.push({"Routine Maintenance", 2});
    task_pq.push({"Feature Development", 5});
    std::cout << "\nOperation: Inserted three tasks.\n";
    print_pq_top(task_pq, "After Push Operations"); // "Emergency Fix" (10) will be on top.

    // --------------------------------------------------
    // 🔎 ACCESS (Read) Operation
    // --------------------------------------------------

    // 1. top(): Accesses the highest priority element (read-only).
    if (!task_pq.empty()) {
        std::cout << "\nACCESS: The highest priority task is: " << task_pq.top().name << "\n";
    }

    // --------------------------------------------------
    // ✍️ UPDATE (Achieved by inserting a higher priority item) Operation
    // --------------------------------------------------

    // We can't actually *modify* an existing item, so we often handle "updates"
    // by pushing a new version of the item with a higher priority.
    // The old, lower-priority version remains in the queue until popped.

    std::cout << "\n--- SIMULATED UPDATE (Pushing a higher priority version) ---\n";

    // "Routine Maintenance" (priority 2) needs a boost.
    std::cout << "Task 'Routine Maintenance' is being upgraded.\n";
    task_pq.push({"Routine Maintenance (URGENT)", 11}); // Priority 11 is now the highest

    print_pq_top(task_pq, "After Priority Boost (Size increased by 1)"); // The new task (11) is on top.

    // --------------------------------------------------
    // 🗑️ DELETE (Erase) Operation
    // --------------------------------------------------

    // 1. pop(): Removes the element with the highest priority (the one currently at top).
    std::cout << "\n--- DELETE (Pop) Operation ---\n";

    // Remove the highest priority task: "Routine Maintenance (URGENT)" (11)
    if (!task_pq.empty()) {
        std::cout << "Popping highest priority task: " << task_pq.top().name << "\n";
        task_pq.pop();
    }
    print_pq_top(task_pq, "After First Pop (Emergency Fix is now the top)");

    // Remove the next highest priority task: "Emergency Fix" (10)
    if (!task_pq.empty()) {
        std::cout << "Popping next highest priority task: " << task_pq.top().name << "\n";
        task_pq.pop();
    }
    print_pq_top(task_pq, "After Second Pop (Feature Development is now the top)");

    // Empty the queue
    while (!task_pq.empty()) {
        task_pq.pop();
    }
    print_pq_top(task_pq, "After Final Pop Operations");

    return 0;
}