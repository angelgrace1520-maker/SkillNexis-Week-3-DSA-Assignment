//Aim: To implement a Hash Table using Linear Probing to handle collisions and display the hash table.
#include <iostream>
using namespace std;

#define SIZE 10

int hashTable[SIZE];

void insert(int value) {
    int index = value % SIZE;
    int start = index;

    while (hashTable[index] != -1) {
        index = (index + 1) % SIZE;

        if (index == start) {
            cout << "Hash Table is full";
            return;
        }
    }

    hashTable[index] = value;
    cout << "Element inserted";
}

void display() {
    cout << "\nHash Table:\n";

    for (int i = 0; i < SIZE; i++) {
        cout << i << " : ";

        if (hashTable[i] == -1)
            cout << "Empty";
        else
            cout << hashTable[i];

        cout << endl;
    }
}

int main() {
    // Aim: To display a hash table using linear probing.

    int n, value;

    for (int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }

    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value: ";
        cin >> value;
        insert(value);
        cout << endl;
    }

    display();

    return 0;
}
