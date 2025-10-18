#include <bits/stdc++.h>
using namespace std;

/*
// 'key' gets the integer key, 'value' gets the string value
for (const auto& [key, value] : my_map) {
    std::cout << "ID: " << key << ", Name: " << value << "\n";
}
// 'pair' is a const reference to std::pair<const std::string, int>
for (const auto& pair : my_map) {
    std::cout << "Fruit: " << pair.first << ", Count: " << pair.second << "\n";
}
// Use 'auto' or the full iterator type: std::unordered_map<char, double>::const_iterator
for (auto it = my_map.begin(); it != my_map.end(); ++it) {
    // Access key and value using the arrow operator ->
    std::cout << "Grade: " << it->first << ", GPA: " << it->second << "\n";
}
*/

int main() {
    // std::unordered_map stores (Key, Value) pairs, using hashing (no key sorting)
    std::unordered_map<int, std::string> employee_names;

    // 📝 INSERT (Write/Create) Operations
    // 1. [] operator: Easiest way to insert. If key exists, it updates.
    employee_names[1001] = "Sarah";
    employee_names[1003] = "Mark";
    // 2. insert(): Inserts a std::pair. Returns a pair indicating success.
    employee_names.insert({1005, "Laura"});
    // 3. emplace(): Constructs the key-value pair in-place (often fastest).
    employee_names.emplace(1002, "John");

    // ✍️ UPDATE (Assignment) Operation
    // 1. [] operator (assignment): Update the value associated with a key.
    employee_names[1001] = "Sara-Jane";

    // 🔎 ACCESS (Read) Operations
    int key_lookup = 1002;
    // 1. [] operator: Access element by key (safe for reading if key exists).
    std::cout << "Value for key 1002 (via []): " << employee_names[key_lookup] << "\n";
    // 2. at(): Safe access; throws std::out_of_range if key doesn't exist.
    try {
        std::cout << "Value for key 1003 (via at()): " << employee_names.at(1003) << "\n";
        // Attempting to access an invalid key with at() will throw an exception
    } catch (const std::out_of_range& e) {
        std::cerr << "Caught exception: " << e.what() << "\n";
    }
    // 3. find(): Returns an iterator to the element, or end() if not found.
    int key_to_find = 1005;
    auto it_find = employee_names.find(key_to_find);
    if (it_find != employee_names.end()) {
        std::cout << "Value for key 1005 (via find()): " << it_find->second << "\n";
    } else {
        std::cout << "Key 1005 not found.\n";
    }

    // 🗑️ DELETE (Erase) Operations
    // 1. erase(key): Removes the element with the specified key.
    size_t count = employee_names.erase(1001); // Remove Sara-Jane
    std::cout << "Removed " << count << " element(s) with key 1001.\n";
    // 2. erase(iterator): Uses the iterator found earlier (it_find) to erase.
    if (it_find != employee_names.end()) {
        employee_names.erase(it_find); // Remove Laura (key 1005)
    }
    // 3. clear(): Removes all elements.
    employee_names.clear();

    return 0;
}