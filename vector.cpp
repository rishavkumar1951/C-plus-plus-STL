#include <bits/stdc++.h>
using namespace std;

int main() {
    // 1. Initialization
    // std::vector<int> myVector(5, 7); // Vector of 5 integers, all initialized to 7
    // std::vector<int> myVector(10); // Vector of 10 integers, all initialized to 0
    std::vector<int> numbers = {10, 20, 30};  //size not needed
    //equivalent vector<int> v {1,2,3,4,5};

    // 📝 INSERT (Write/Create) Operations
    // 1. push_back(): Adds an element to the end.
    numbers.push_back(40);
    numbers.push_back(50);
    // 2. insert(iterator, value): Adds an element at a specific position.
    numbers.insert(numbers.begin() + 1, 15);

    // 🔎 ACCESS (Read) Operations
    // 1. [] operator: Access element by index (no bounds check).
    std::cout << numbers[2] << "\n";
    // 2. at(): Access element by index (with bounds check).
    try {
        std::cout << "Element at index 4 (via at()): " << numbers.at(4) << "\n";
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
    numbers[0] = 100;

    // 🗑️ DELETE (Erase) Operations
    // 1. pop_back(): Removes the last element. pop_front() is not available
    if (!numbers.empty()) {
        numbers.pop_back();
    }
    // 2. erase(iterator): Removes an element at a specific position.
    numbers.erase(numbers.begin() + 1);
    // 3. clear(): Removes all elements.
    numbers.clear();

    return 0;
}