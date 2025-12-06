#include <iostream>
#include <string>
using namespace std;

struct Node {
    int id;
    string name, status;
    Node *prev, *next;
} *head = NULL;

// Add Employee
void addEmp() {
    Node *n = new Node();
    cout << "ID: "; cin >> n->id;
    cout << "Name: "; cin.ignore(); getline(cin, n->name);
    n->status = "Absent";
    n->prev = n->next = NULL;

    if (!head) head = n;
    else {
        Node *t = head;
        while (t->next) t = t->next;
        t->next = n; n->prev = t;
    }
    cout << "Added!\n";
}

// Delete Employee
void delEmp() {
    int id; cout << "ID: "; cin >> id;
    Node *t = head;
    while (t && t->id != id) t = t->next;
    if (!t) return (void)cout << "Not Found!\n";
    if (t->prev) t->prev->next = t->next; else head = t->next;
    if (t->next) t->next->prev = t->prev;
    delete t; cout << "Deleted!\n";
}

// Mark Attendance
void mark() {
    int id; cout << "ID: "; cin >> id;
    Node *t = head;
    while (t && t->id != id) t = t->next;
    if (!t) return (void)cout << "Not Found!\n";

    int c; cout << "1.Present  2.Absent: "; cin >> c;
    t->status = (c==1 ? "Present" : "Absent");
    cout << "Updated!\n";
}

// Update Name
void updateName() {
    int id; cout << "ID: "; cin >> id;
    Node *t = head;
    while (t && t->id != id) t = t->next;
    if (!t) return (void)cout << "Not Found!\n";

    cout << "New Name: ";
    cin.ignore(); getline(cin, t->name);
    cout << "Updated!\n";
}

// Search
void searchEmp() {
    int id; cout << "ID: "; cin >> id;
    Node *t = head;
    while (t && t->id != id) t = t->next;
    if (!t) return (void)cout << "Not Found!\n";
    cout << t->id << " " << t->name << " " << t->status << endl;
}

// Display
void display() {
    Node *t = head;
    if (!t) return (void)cout << "No Employees!\n";
    while (t) {
        cout << t->id << " | " << t->name << " | " << t->status << endl;
        t = t->next;
    }
}

// Count
void countStatus() {
    int p=0, a=0;
    for (Node *t = head; t; t = t->next)
        (t->status == "Present") ? p++ : a++;
    cout << "Present: " << p << "  Absent: " << a << endl;
}

int main() {
    int ch;
    while (1) {
        cout << "\n1.Add 2.Delete 3.Mark 4.UpdateName 5.Search 6.Display 7.Count 8.Exit\n";
        cin >> ch;
        switch (ch) {
            case 1: addEmp(); break;
            case 2: delEmp(); break;
            case 3: mark(); break;
            case 4: updateName(); break;
            case 5: searchEmp(); break;
            case 6: display(); break;
            case 7: countStatus(); break;
            case 8: return 0;
        }
    }
}
