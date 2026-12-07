//Aim: To create a Contact Directory using Binary Search Tree with insert, search, delete and alphabetical display operations.

#include <iostream>
#include <string>
using namespace std;

struct Node {
    string name;
    string phone;
    Node* left;
    Node* right;
};

Node* createNode(string name, string phone) {
    Node* newNode = new Node;

    newNode->name = name;
    newNode->phone = phone;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

Node* insert(Node* root, string name, string phone) {
    if (root == NULL)
        return createNode(name, phone);

    if (name < root->name)
        root->left = insert(root->left, name, phone);
    else if (name > root->name)
        root->right = insert(root->right, name, phone);
    else
        root->phone = phone;

    return root;
}

void search(Node* root, string name) {
    if (root == NULL) {
        cout << "Contact not found";
        return;
    }

    if (name == root->name) {
        cout << "Name: " << root->name;
        cout << "\nPhone: " << root->phone;
    }
    else if (name < root->name)
        search(root->left, name);
    else
        search(root->right, name);
}

Node* findMin(Node* root) {
    while (root->left != NULL)
        root = root->left;

    return root;
}

Node* deleteContact(Node* root, string name) {
    if (root == NULL)
        return NULL;

    if (name < root->name) {
        root->left = deleteContact(root->left, name);
    }
    else if (name > root->name) {
        root->right = deleteContact(root->right, name);
    }
    else {
        if (root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if (root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        Node* temp = findMin(root->right);

        root->name = temp->name;
        root->phone = temp->phone;

        root->right = deleteContact(root->right, temp->name);
    }

    return root;
}

void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);

        cout << "\nName: " << root->name;
        cout << " | Phone: " << root->phone;

        inorder(root->right);
    }
}

int main() {
    // Aim: To manage contacts using a BST.

    Node* root = NULL;
    int choice;
    string name, phone;

    do {
        cout << "\n\n1. Insert Contact";
        cout << "\n2. Search Contact";
        cout << "\n3. Delete Contact";
        cout << "\n4. Display Contacts";
        cout << "\n5. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter name: ";
                cin >> name;

                cout << "Enter phone: ";
                cin >> phone;

                root = insert(root, name, phone);
                cout << "Contact inserted";
                break;

            case 2:
                cout << "Enter name to search: ";
                cin >> name;

                search(root, name);
                break;

            case 3:
                cout << "Enter name to delete: ";
                cin >> name;

                root = deleteContact(root, name);
                cout << "Delete operation completed";
                break;

            case 4:
                if (root == NULL)
                    cout << "Directory is empty";
                else {
                    cout << "\nContact Directory:";
                    inorder(root);
                }
                break;

            case 5:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while (choice != 5);

    return 0;
}
