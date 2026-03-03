#include <iostream>
#include <list>
using namespace std;

#define SIZE 10

class HashTable {
private:
    list<int> table[SIZE];
    int hashFunction(int key) {
        return key % SIZE;  // simple hash function
    }

public:
    void insert(int key) {
        int index = hashFunction(key);
        table[index].push_back(key);
    }

    void removeKey(int key) {
        int index = hashFunction(key);
        table[index].remove(key);
    }

    bool search(int key) {
        int index = hashFunction(key);
        for (int x : table[index]) {
            if (x == key)
                return true;
        }
        return false;
    }

    void display() {
        for (int i = 0; i < SIZE; i++) {
            cout << i << ": ";
            for (int x : table[i])
                cout << x << " -> ";
            cout << "NULL\n";
        }
    }
};

int main() {
    HashTable h;
    h.insert(15);
    h.insert(25);
    h.insert(35);  // collision with 15 and 25 (same index)
    h.display();
    cout << "\nFind 25: " << (h.search(25) ? "Found" : "Not Found") << endl;
    h.removeKey(25);
    cout << "\nAfter removing 25:\n";
    h.display();
    return 0;
}