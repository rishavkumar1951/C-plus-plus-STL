#include <bits/stdc++.h>
using namespace std;

void print_set(const std::set<int>& s) {
    std::cout << "Elements using Range-Based for loop:\n";

    // 'element' will take the value of each element in the set
    for (int element : s) {
        std::cout << element << "\n";
    }
}

void print_set_iterator(const std::set<int>& s) {
    std::cout << "Elements using Explicit Iterators:\n";

    // 1. Get the starting iterator
    auto it = s.begin();

    // 2. Loop until the end iterator is reached
    while (it != s.end()) {
        // 3. Dereference the iterator to get the element
        std::cout << *it << "\n";

        // 4. Move to the next element (must use ++it, not it + 1)
        ++it;
    }
}


int main() {
    // std::set of strings (keys are automatically sorted lexicographically)
    /*  set initialisation
        1. std::set<int> mySet;
        2. std::set<int> mySet = {5, 3, 8, 1, 3}; // Initializes with {1, 3, 5, 8}
        3. std::set<int> mySet(myVector.begin(), myVector.end());
        4. std::set<int> newSet(originalSet);
    */
    std::set<std::string> colors;

    // 📝 INSERT (Write/Create) Operations
    // 1. insert(): Inserts a copy of the element.
    colors.insert("blue");
    colors.insert("yellow");
    // 2. emplace(): Constructs the element in-place (often preferred).
    colors.emplace("red");
    colors.emplace("green"); // Order of insertion doesn't matter; map sorts by key.
    // Attempt to insert a duplicate key (should fail, size remains the same)
    auto [it_insert, inserted] = colors.insert("blue");
    std::cout << "Operation: Attempted insert of duplicate 'blue'. Success? " << (inserted ? "YES" : "NO (Already exists)") << "\n";

    // 🔎 ACCESS (Read) Operations
    // 1. find(): Returns an iterator to the element, or end() if not found.
    std::string target_key = "red";
    auto it_find = colors.find(target_key);
    if (it_find != colors.end()) {
        std::cout << *it_find << "\n";
    } else {
        std::cout << "Key '" << target_key << "' not found.\n";
    }
    // 2. count(): Returns 1 if the key exists, 0 otherwise (since keys are unique).
    std::cout << "Count of 'yellow': " << colors.count("yellow") << "\n";
    std::cout << "Count of 'purple': " << colors.count("purple") << "\n";
    // 3. Iterators: Used for traversal (used in print_set function).
    std::cout << "First element (via begin() iterator): " << *colors.begin() << "\n";

    // ✍️ UPDATE (Requires Erase then Insert) Operation
    // Goal: Change "red" to "crimson"
    std::string old_key = "red";
    std::string new_key = "crimson";
    auto it_old = colors.find(old_key);
    if (it_old != colors.end()) {
        colors.erase(it_old);
        colors.insert(new_key);
    }

    // 🗑️ DELETE (Erase) Operations
    // 1. erase(key): Removes the element matching the key.
    size_t count = colors.erase("blue");
    std::cout << "Removed " << count << " element(s) with key 'blue'.\n";
    // 2. erase(iterator): Uses an iterator to erase (e.g., erase the first element).
    // Note: Always re-check if the container is not empty before accessing begin()
    if (!colors.empty()) {
        std::cout << "Erasing the first element (" << *colors.begin() << ") using erase(iterator).\n";
        colors.erase(colors.begin());
    }
    // 3. clear(): Removes all elements.
    colors.clear();

    return 0;
}