#include <iostream>
#include <string>

using namespace std;

struct Node {
    string song;
    Node* next; 
};

Node* head = NULL;

void addSong(string s) {
    Node* n = new Node; 
    n->song = s;
    n->next = NULL;

    if (!head) { 
        head = n;
    } else {
        Node* t = head;
        while (t->next) {
            t = t->next;
        }
        t->next = n;
    }
}

void delSong(string s) {
    Node *t = head, *p = NULL;

    while (t && t->song != s) { 
        p = t;
        t = t->next;
    }

    if (!t) {
        cout << "Song not found\n";
        return;
    }

    if (!p) {
        head = t->next; 
    } else {
        p->next = t->next;
    }

    delete t;
    cout << "Deleted\n";
}

void searchSong(string s) {
    Node* t = head;
    int pos = 1;

    while (t) { 
        if (t->song == s) {
            cout << "Found at position " << pos << endl;
            return;
        }
        t = t->next;
        pos++;
    }
    cout << "Not found\n";
}

void reverseList() {
    Node *p = NULL, *c = head, *nx; 
    while (c) {
        nx = c->next;
        c->next = p;
        p = c;
        c = nx;
    }
    head = p;
}

void display() {
    if (!head) { 
        cout << "Playlist empty\n";
        return;
    }
    for (Node* t = head; t; t = t->next) {
        cout << t->song << " -> ";
    }
    cout << "NULL\n";
}

int main() {
    int ch;
    string s;

    do {
        cout << "\n1. Add 2. Delete 3. Search 4. Reverse 5. Display 6. Exit\nChoice: ";
        cin >> ch;

        if (ch == 1) {
            cout << "Song name: ";
            cin >> s;
            addSong(s);
        } else if (ch == 2) { 
            cout << "Song name: ";
            cin >> s;
            delSong(s);
        } else if (ch == 3) { 
            cout << "Song name: ";
            cin >> s;
            searchSong(s);
        } else if (ch == 4) {
            reverseList();
        } else if (ch == 5) {
            display();
        }
    } while (ch != 6);

    return 0;
}