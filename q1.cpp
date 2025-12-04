#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

class LinkedList {
    Node* head;
public:
    LinkedList() {
        head = NULL;
    }

    void insertAtBeginning(int val) {
        Node* n = new Node;
        n->data = val;
        n->next = head;
        head = n;
    }

    void insertAtEnd(int val) {
        Node* n = new Node;
        n->data = val;
        n->next = NULL;
        if (head == NULL) {
            head = n;
            return;
        }
        Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = n;
    }

    void insertBefore(int target, int val) {
        if (head == NULL) return;
        if (head->data == target) {
            insertAtBeginning(val);
            return;
        }
        Node* temp = head;
        while (temp->next != NULL && temp->next->data != target)
            temp = temp->next;
        if (temp->next == NULL) {
            cout << "Target not found" << endl;
            return;
        }
        Node* n = new Node;
        n->data = val;
        n->next = temp->next;
        temp->next = n;
    }

    void insertAfter(int target, int val) {
        Node* temp = head;
        while (temp != NULL && temp->data != target)
            temp = temp->next;
        if (temp == NULL) {
            cout << "Target not found" << endl;
            return;
        }
        Node* n = new Node;
        n->data = val;
        n->next = temp->next;
        temp->next = n;
    }

    void deleteFromBeginning() {
        if (head == NULL) {
            cout << "List empty" << endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    void deleteFromEnd() {
        if (head == NULL) {
            cout << "List empty" << endl;
            return;
        }
        if (head->next == NULL) {
            delete head;
            head = NULL;
            return;
        }
        Node* temp = head;
        while (temp->next->next != NULL)
            temp = temp->next;
        delete temp->next;
        temp->next = NULL;
    }

    void deleteSpecific(int target) {
        if (head == NULL) {
            cout << "List empty" << endl;
            return;
        }
        if (head->data == target) {
            deleteFromBeginning();
            return;
        }
        Node* temp = head;
        while (temp->next != NULL && temp->next->data != target)
            temp = temp->next;
        if (temp->next == NULL) {
            cout << "Node not found" << endl;
            return;
        }
        Node* del = temp->next;
        temp->next = temp->next->next;
        delete del;
    }

    void search(int val) {
        Node* temp = head;
        int pos = 1;
        while (temp != NULL) {
            if (temp->data == val) {
                cout << "Found at position " << pos << endl;
                return;
            }
            temp = temp->next;
            pos++;
        }
        cout << "Not found" << endl;
    }

    void display() {
        if (head == NULL) {
            cout << "List empty" << endl;
            return;
        }
        Node* temp = head;
        cout << "List: ";
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    LinkedList list;
    int choice, val, target;

    while (true) {
        cout << "\n--- Singly Linked List Menu ---\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert Before a Node\n";
        cout << "4. Insert After a Node\n";
        cout << "5. Delete from Beginning\n";
        cout << "6. Delete from End\n";
        cout << "7. Delete Specific Node\n";
        cout << "8. Search a Node\n";
        cout << "9. Display\n";
        cout << "10. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                list.insertAtBeginning(val);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> val;
                list.insertAtEnd(val);
                break;
            case 3:
                cout << "Enter target value: ";
                cin >> target;
                cout << "Enter new value: ";
                cin >> val;
                list.insertBefore(target, val);
                break;
            case 4:
                cout << "Enter target value: ";
                cin >> target;
                cout << "Enter new value: ";
                cin >> val;
                list.insertAfter(target, val);
                break;
            case 5:
                list.deleteFromBeginning();
                break;
            case 6:
                list.deleteFromEnd();
                break;
            case 7:
                cout << "Enter value to delete: ";
                cin >> val;
                list.deleteSpecific(val);
                break;
            case 8:
                cout << "Enter value to search: ";
                cin >> val;
                list.search(val);
                break;
            case 9:
                list.display();
                break;
            case 10:
                return 0;
            default:
                cout << "Invalid choice" << endl;
        }
    }
}
