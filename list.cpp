#include <bits/stdc++.h>
using namespace std;

int main() {
    // 1. Initialization
    std::list<std::string> names = {"Alice", "Bob", "Charlie"};
    // 📝 INSERT (Write/Create) Operations
    // 1. push_back(): Adds an element to the end.
    names.push_back("David");
    // 2. push_front(): Adds an element to the beginning.
    names.push_front("Zoe");
    // 3. insert(iterator, value): Adds an element at a specific position.
    // Find the position of "Bob"
    auto it_bob = std::find(names.begin(), names.end(), "Bob");
    if (it_bob != names.end()) {
        // Insert 'Bobby' just before 'Bob'
        names.insert(it_bob, "Bobby");
    }
    // 🔎 ACCESS (Read) Operations
    // 1. front(): Access the first element.
    std::cout << names.front() << "\n";
    // 2. back(): Access the last element.
    std::cout << names.back() << "\n";
    // 3. Iterators: Read elements sequentially
    auto it = names.begin();
    std::advance(it, 2); // Move iterator forward 2 positions (to "Bobby")
    std::cout << "  Third element is: " << *it << "\n";

    // ✍️ UPDATE (Assignment) Operation
    // 1. Iterator (dereference and assignment): Update the value an iterator points to.
    // The iterator 'it' currently points to "Bobby".
    if (it != names.end()) {
        *it = "Robert"; // Dereference the iterator and assign a new value
    }

    // 🗑️ DELETE (Erase) Operations
    // 1. pop_back(): Removes the last element ("David").
    if (!names.empty()) {
        names.pop_back();
    }
    // 2. pop_front(): Removes the first element ("Zoe").
    if (!names.empty()) {
        names.pop_front();
    }
    // 3. erase(iterator): Removes an element at a specific position.
    // Find "Charlie" and erase it.
    auto it_charlie = std::find(names.begin(), names.end(), "Charlie");
    if (it_charlie != names.end()) {
        names.erase(it_charlie);
    }
    // 4. remove(value): Removes ALL occurrences of a specific value.
    names.push_back("Alice"); // Add a duplicate for demonstration
    names.remove("Alice"); // Removes both "Alice" instances
    // 5. clear(): Removes all elements.
    names.clear();

    return 0;
}