#include <iostream>
using namespace std;

//гарно написана робота, але моя порада: замість купи if-блоків можна використовувати switch, візьми це до уваги - 100/100
//нема другої домашньої роботи, і без неї я не можу поставити бали за відповіді на зустрічі - даю час до четверга
class Node {
    public:
    int value;
    Node* next;
};


Node* makelist() {
    int count;
    cout << "Count of elements: ";
    cin >> count;

    Node* head = nullptr;
    Node* current = nullptr;
    int i = 0;

    while (i < count){
        int value;
        cout << "Element " << i + 1 << ": ";
        cin >> value;
        Node* newNode = new Node();
        newNode->value = value;
        newNode->next = nullptr;

        if (head == nullptr) {
            head = newNode;
            current = newNode;
        }
        else {
            current->next = newNode;
            current = newNode;
        }
        i++;
    }
    return head;
}


void inputafter(Node*& head , int k , int newValue) {
    Node* current = head;
    while (current != nullptr) {
        if (current->value == k) {
            Node* newNode = new Node();
            newNode->value = newValue;
            newNode->next = current->next;
            current->next = newNode;
            return;
        }
        current = current->next;
    }
    cout << "NO element";
}


void inputbefore(Node*& head, int k, int newValue) {
    if (head == nullptr) return;

    if (head->value == k) {
        Node* newNode = new Node();
        newNode->value = newValue;
        newNode->next = head;
        head = newNode;
        return;
    }

    Node* prev = head;
    Node* current = head->next;

    while (current != nullptr) {
        if (current->value == k) {
            Node* newNode = new Node();
            newNode->value = newValue;
            newNode->next = current;
            prev->next = newNode;
            return;
        }
        prev = current;
        current = current->next;
    }
    cout << "NO element" << endl;
}

void printlist(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->value << " ";
        current = current->next;
    }
    cout << endl;
}


int main() {
    Node* head = makelist();
    cout << "List: ";
    printlist(head);


    int x;
    cout << "Add element: after = 1, before = 2, or not add = 0 " << " " << endl;
    cin >> x;
    if (x == 1) {
        int t = 0;
        cout << "After which element add : ";
        cin >> t;

        int p = 0;
        cout << "What value add:";
        cin >> p;

        inputafter(head, t, p);
        cout << "New list: ";
        printlist(head);

    }

    else if (x == 2) {
        int t = 0;
        cout << "Before which element add : ";
        cin >> t;

        int p = 0;
        cout << "What value add: ";
        cin >> p;

        inputbefore(head, t, p);
        cout << "New list: ";
        printlist(head);
    }
    else if (x == 0) {
        return 0;
    }
    return 0;
}
