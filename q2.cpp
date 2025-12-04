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

    int deleteKeyOccurrences(int key) {
        int count = 0;
        while (head != NULL && head->data == key) {
            Node* del = head;
            head = head->next;
            delete del;
            count++;
        }
        Node* temp = head;
        while (temp != NULL && temp->next != NULL) {
            if (temp->next->data == key) {
                Node* del = temp->next;
                temp->next = temp->next->next;
                delete del;
                count++;
            } else {
                temp = temp->next;
            }
        }
        return count;
    }

    void display() {
        Node* temp = head;
        if (temp == NULL) {
            cout << "List is empty";
            return;
        }
        while (temp != NULL) {
            cout << temp->data;
            if (temp->next != NULL)
                cout << "->";
            temp = temp->next;
        }
    }
};

int main() {
    LinkedList list;
    int n, val, key;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        list.insertAtEnd(val);
    }
    cout << "Enter key to delete: ";
    cin >> key;
    int count = list.deleteKeyOccurrences(key);
    cout << "Count: " << count << " , Updated Linked List: ";
    list.display();
    cout << endl;
    return 0;
}
