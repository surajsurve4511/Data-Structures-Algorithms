#include <iostream>
#include <string>
using namespace std;

struct Node {
    string name;
    int prn;
    Node* next;

    Node(string name, int prn) : name(name), prn(prn), next(nullptr) {}
};

class PinnacleClub {
private:
    Node* head;

public:
    PinnacleClub() : head(nullptr) {}

    void addMember(string name, int prn) {
        Node* newNode = new Node(name, prn);

        if (!head) {
            head = newNode; // First member is president.
        } else {
            Node* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = newNode; // Add member at the end.
        }
    }

    void deleteMember(int prn) {
        if (!head) {
            cout << "List is empty!" << endl;
            return;
        }

        if (head->prn == prn) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Member with PRN " << prn << " deleted." << endl;
            return;
        }

        Node* current = head;
        Node* previous = nullptr;

        while (current && current->prn != prn) {
            previous = current;
            current = current->next;
        }

        if (!current) {
            cout << "Member with PRN " << prn << " not found!" << endl;
            return;
        }

        previous->next = current->next;
        delete current;
        cout << "Member with PRN " << prn << " deleted." << endl;
    }

    void displayMembers() {
        if (!head) {
            cout << "List is empty!" << endl;
            return;
        }

        Node* temp = head;
        cout << "Club Members:" << endl;

        if (temp) {
            cout << "President: " << temp->name << " (PRN: " << temp->prn << ")" << endl;
            temp = temp->next;
        }

        while (temp && temp->next) {
            cout << "Member: " << temp->name << " (PRN: " << temp->prn << ")" << endl;
            temp = temp->next;
        }

        if (temp) {
            cout << "Secretary: " << temp->name << " (PRN: " << temp->prn << ")" << endl;
        }
    }

    int countMembers() {
        int count = 0;
        Node* temp = head;
        while (temp) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    void concatenate(PinnacleClub& other) {
        if (!head) {
            head = other.head;
        } else {
            Node* temp = head;
            while (temp->next) {
                temp = temp->next;
            }
            temp->next = other.head;
        }
        other.head = nullptr; // Clear the other list.
    }

    ~PinnacleClub() {
        Node* temp;
        while (head) {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    PinnacleClub divA, divB;

    divA.addMember("Alice", 1);
    divA.addMember("Bob", 2);
    divA.addMember("Charlie", 3);

    divB.addMember("David", 4);
    divB.addMember("Eve", 5);

    cout << "Division A Members:" << endl;
    divA.displayMembers();
    cout << endl;

    cout << "Division B Members:" << endl;
    divB.displayMembers();
    cout << endl;

    cout << "Total Members in Division A: " << divA.countMembers() << endl;

    divA.concatenate(divB);
    cout << "After concatenation, Division A Members:" << endl;
    divA.displayMembers();

    cout << "Total Members in Division A after concatenation: " << divA.countMembers() << endl;

    divA.deleteMember(3); // Deleting a member.
    cout << "After deleting member with PRN 3:" << endl;
    divA.displayMembers();
    return 0;
}
