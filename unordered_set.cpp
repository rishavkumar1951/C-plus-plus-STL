#include <bits/stdc++.h>
using namespace std;
/* How to iterate and display all elements
// The variable 'element' takes on the value of each item in the set.
for (int element : s) {
    std::cout << element << "\n";
}
auto it = s.begin();

// 2. Loop until the end iterator is reached
while (it != s.end()) {
    // 3. Dereference the iterator to get the element value
    std::cout << *it << "\n";

    // 4. Advance the iterator to the next element
    ++it;
}
*/


int main() {
    // std::unordered_set stores unique strings (keys), order is hash-based
    std::unordered_set<std::string> fruits;

    // 📝 INSERT (Write/Create) Operations
    // 1. insert(): Inserts a copy of the element.
    fruits.insert("apple");
    fruits.insert("banana");
    // 2. emplace(): Constructs the element in-place (often preferred).
    fruits.emplace("orange");
    fruits.emplace("grape");
    // Attempt to insert a duplicate key (should fail, size remains the same)
    auto [it_insert, inserted] = fruits.insert("apple");
    std::cout << "Operation: Attempted insert of duplicate 'apple'. Success? " << (inserted ? "YES" : "NO (Already exists)") << "\n";

    // 🔎 ACCESS (Read) Operations
    // 1. find(): Returns an iterator to the element, or end() if not found.
    std::string target_key = "banana";
    auto it_find = fruits.find(target_key);
    if (it_find != fruits.end()) {
        std::cout << *it_find << "\n";
    } else {
        std::cout << "Key '" << target_key << "' not found.\n";
    }
    // 2. count(): Returns 1 if the key exists, 0 otherwise (since keys are unique).
    std::cout << "Count of 'orange': " << fruits.count("orange") << "\n";
    std::cout << "Count of 'kiwi': " << fruits.count("kiwi") << "\n";
    // 3. Iterators: Used for traversal (used in print_unordered_set function).
    // Note: The element pointed to by begin() is not necessarily the 'smallest' alphabetically.
    std::cout << "Reading first element via begin() iterator (actual element varies): " << *fruits.begin() << "\n";

    // ✍️ UPDATE (Requires Erase then Insert) Operation
    std::string old_key = "grape";
    std::string new_key = "grapefruit";
    auto it_old = fruits.find(old_key);
    if (it_old != fruits.end()) {
        fruits.erase(it_old);
        fruits.insert(new_key);
    }

    // 🗑️ DELETE (Erase) Operations
    // 1. erase(key): Removes the element matching the key.
    size_t count = fruits.erase("apple");
    std::cout << "Removed " << count << " element(s) with key 'apple'.\n";
    // 2. erase(iterator): Uses an iterator to erase (using the iterator found earlier for 'banana').
    if (it_find != fruits.end()) {
        fruits.erase(it_find);
    }
    // 3. clear(): Removes all elements.
    fruits.clear();

    return 0;
}