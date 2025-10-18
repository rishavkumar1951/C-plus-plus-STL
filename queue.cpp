#include <bits/stdc++.h>
using namespace std;

int main() {
    // std::queue (First-In, First-Out)
    std::queue<std::string> service_tickets;

    // 📝 INSERT (Write/Create) Operation
    // 1. push(): Adds an element to the back of the queue.
    service_tickets.push("Ticket 101: Printer Issue"); // Front
    service_tickets.push("Ticket 102: Network Down");
    service_tickets.push("Ticket 103: Software Install"); // Back

    // 🔎 ACCESS (Read) Operations
    // 1. front(): Accesses the first element (read-only).
    if (!service_tickets.empty()) {
        std::cout << "\nACCESS: Checking the front ticket: " << service_tickets.front() << "\n";
    }
    // 2. back(): Accesses the last element (read-only).
    if (!service_tickets.empty()) {
        std::cout << "ACCESS: Checking the last ticket: " << service_tickets.back() << "\n";
    }

    // ✍️ UPDATE (Achieved via pop() and push()) Operation
    if (!service_tickets.empty()) {
        std::string front_ticket = service_tickets.front(); // Read the front
        // Step 1: POP the element we want to modify/re-queue
        service_tickets.pop();
        std::string updated_ticket = "[LOW PRIORITY] " + front_ticket;
        // Step 2: PUSH the modified element back to the end
        service_tickets.push(updated_ticket);
    }

    // 🗑️ DELETE (Erase) Operation
    // 1. pop(): Removes the element from the front of the queue.
    if (!service_tickets.empty()) {
        service_tickets.pop(); // Removes "Ticket 102: Network Down"
    }

    return 0;
}