//Aim: To implement a simple HashMap using arrays with insert, search and delete operations.
#include <iostream>
using namespace std;

int values[100];
bool occupied[100] = {false};

void insert(int key, int value) {
    if (key < 0 || key >= 100) {
        cout << "Invalid key";
        return;
    }

    values[key] = value;
    occupied[key] = true;

    cout << "Key inserted successfully";
}

void search(int key) {
    if (key < 0 || key >= 100) {
        cout << "Invalid key";
    }
    else if (occupied[key]) {
        cout << "Value: " << values[key];
    }
    else {
        cout << "Key not found";
    }
}

void removeKey(int key) {
    if (key < 0 || key >= 100) {
        cout << "Invalid key";
    }
    else if (occupied[key]) {
        occupied[key] = false;
        cout << "Key deleted successfully";
    }
    else {
        cout << "Key not found";
    }
}

int main() {
    // Aim: To implement HashMap using arrays.

    int choice, key, value;

    do {
        cout << "\n\n1. Insert";
        cout << "\n2. Search";
        cout << "\n3. Delete";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter key: ";
                cin >> key;
                cout << "Enter value: ";
                cin >> value;
                insert(key, value);
                break;

            case 2:
                cout << "Enter key to search: ";
                cin >> key;
                search(key);
                break;

            case 3:
                cout << "Enter key to delete: ";
                cin >> key;
                removeKey(key);
                break;

            case 4:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 4);

    return 0;
}
