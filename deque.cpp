#include <bits/stdc++.h>
using namespace std;

int main() {
    // 1. Initialization
    // std::deque<int> dq1; // An empty deque of integers
    // std::deque<int> dq2(5); // Deque of 5 integers, all initialized to 0
    // std::deque<std::string> dq3(3, "Hello"); // Deque of 3 strings, all "Hello"
    // std::deque<int> dq4 = {10, 20, 30, 40}; // Initializes with the given values
    // std::deque<char> dq5({'a', 'b', 'c'}); // Initializes with the given characters
    // std::deque<int> dq6(vec.begin(), vec.end()); // Initializes with elements from vector
    // std::deque<int> copied_dq(original_dq); // Creates a copy of original_dq
    std::deque<int> numbers = {10, 20, 30};

    // 📝 INSERT (Write/Create) Operations
    // 1. push_back(): Adds an element to the end.
    numbers.push_back(40);
    // 2. push_front(): Adds an element to the beginning (Efficient for deque).
    numbers.push_front(5);
    // 3. insert(iterator, value): Adds an element at a specific position.
    numbers.insert(numbers.begin() + 2, 15);

    // 🔎 ACCESS (Read) Operations
    // 1. [] operator: Access element by index (no bounds check).
    std::cout << "Element at index 3 (via []): " << numbers[3] << "\n";
    // 2. at(): Access element by index (with bounds check).
    try {
        std::cout << numbers.at(0) << "\n";
        // Attempting to access an invalid index with at() will throw an exception
    } catch (const std::out_of_range& e) {
        std::cerr << "Caught exception: " << e.what() << "\n";
    }
    // 3. front(): Access the first element.
    std::cout << numbers.front() << "\n";
    // 4. back(): Access the last element.
    std::cout << numbers.back() << "\n";

    // ✍️ UPDATE (Assignment) Operation
    // 1. [] operator (assignment): Update the value at a specific index.
    numbers[0] = 500;

    // 🗑️ DELETE (Erase) Operations
    // 1. pop_back(): Removes the last element.
    if (!numbers.empty()) {
        numbers.pop_back();
    }
    // 2. pop_front(): Removes the first element.
    if (!numbers.empty()) {
        numbers.pop_front();
    }
    // 3. erase(iterator): Removes an element at a specific position.
    numbers.erase(numbers.begin() + 2);
    // 4. clear(): Removes all elements.
    numbers.clear();
    return 0;
}