#include <bits/stdc++.h>
using namespace std;

int main() {
    // std::stack (Last-In, First-Out)
    std::stack<std::string> task_queue;

    // 📝 INSERT (Write/Create) Operation
    // 1. push(): Adds an element to the top of the stack.
    task_queue.push("Task 1: Read Email");
    task_queue.push("Task 2: Draft Report");
    task_queue.push("Task 3: Call Client");

    // 🔎 ACCESS (Read) Operation
    // 1. top(): Accesses the element at the top.
    if (!task_queue.empty()) {
        std::cout << "\nACCESS: The next task to handle is: " << task_queue.top() << "\n";
    }

    // ✍️ UPDATE (Achieved via pop() and push()) Operation
    if (!task_queue.empty()) {
        std::string old_task = task_queue.top();
        // Step 1: POP the old value
        task_queue.pop();
        // Step 2: PUSH the new value
        std::string new_task = "URGENT: Call Client";
        task_queue.push(new_task);
    }

    // 🗑️ DELETE (Erase) Operation
    // 1. pop(): Removes the element at the top of the stack.

    if (!task_queue.empty()) {
        task_queue.pop();
    }

    return 0;
}