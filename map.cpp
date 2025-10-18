#include <bits/stdc++.h>
using namespace std;

int main() {
    // std::map stores (Key, Value) pairs, sorted by Key (int/string/float)
    /*  Initialization types:
        1. Default Constructor (Empty Map)
        2. Initializer List
        3. Copy Constructor     std::map<int, std::string> copiedMap(originalMap);
        4. Range Constructor    std::map<int, std::string> rangeMap(data.begin(), data.end());
        5. Inserting Elements Individually
    */
    std::map<int, std::string> students;

    // 📝 INSERT (Write/Create) Operations
    // 1. [] operator: Easiest way to insert. If key exists, it updates.
    students[101] = "Alice";
    students[103] = "Charlie";
    // 2. insert(): Inserts a std::pair or a std::initializer_list.
    // It returns a pair: {iterator, boolean}. The boolean is true if inserted.
    auto [it_insert, inserted] = students.insert({105, "Eve"});
    std::cout << "\nOperation: Insert key 105. Status: " << (inserted ? "Success" : "Key Exists") << "\n";
    // 3. emplace(): Constructs the key-value pair in-place (often preferred).
    students.emplace(102, "Bob");
    students.emplace(104, "David");
    // Attempting to insert a duplicate key (102) with insert() fails (does not update)
    auto [it_fail, failed] = students.insert({102, "Bobby"});
    std::cout << "\nOperation: Attempted insert of duplicate key 102. Status: "
              << (failed ? "Success" : "Key Exists (value remains Bob)") << "\n";

    // How to iterate over map. Basically elements are in pair form.
    for (auto i : students) {
        cout << i.first << " " << i.second << endl;
    }


    // ✍️ UPDATE (Assignment) Operation
    // 1. [] operator (assignment): This is the standard way to update a value.
    students[101] = "Alicia";

    // 🔎 ACCESS (Read) Operations
    // 1. [] operator: Access element by key. (Be careful: creates key if not found)
    std::cout << students[103] << "\n";
    // 2. at(): Safe access; throws std::out_of_range if key doesn't exist.
    try {
        std::cout << students.at(105) << "\n";
    } catch (const std::out_of_range& e) {
        std::cerr << "Caught exception: " << e.what() << "\n";
    }
    // 3. find(): Returns an iterator to the element, or end() if not found.
    int key_to_find = 104;
    auto it_find = students.find(key_to_find);
    if (it_find != students.end()) {
        std::cout << it_find->second << "\n";
    }

    // 🗑️ DELETE (Erase) Operations
    // 1. erase(key): Removes the element with the specified key.
    size_t count = students.erase(102); // Remove Bob
    std::cout << "Removed " << count << " element(s) with key 102 (Bob).\n";
    // 2. erase(iterator): Uses the iterator found earlier to erase.
    if (it_find != students.end()) {
        students.erase(it_find); // Remove David (key 104)
    }
    // 3. clear(): Removes all elements.
    students.clear();

    return 0;
}