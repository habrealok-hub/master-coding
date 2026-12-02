#include <iostream>
#include <string>
#include <limits>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float sgpa;
};

// Display student records
void display(Student s[], int n) {
    cout << "\nRoll No\tName\t\tSGPA\n";
    cout << "--------------------------------\n";

    for (int i = 0; i < n; i++) {
        cout << s[i].rollNo << "\t"
             << s[i].name << "\t\t"
             << s[i].sgpa << "\n";
    }
}

// Bubble Sort by Roll Number
void bubbleSort(Student s[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].rollNo > s[j + 1].rollNo) {
                swap(s[j], s[j + 1]);
            }
        }
    }
}

// Insertion Sort by Name
void insertionSort(Student s[], int n) {
    for (int i = 1; i < n; i++) {
        Student key = s[i];
        int j = i - 1;

        while (j >= 0 && s[j].name > key.name) {
            s[j + 1] = s[j];
            j--;
        }

        s[j + 1] = key;
    }
}

// Partition for Quick Sort
int partition(Student s[], int low, int high) {
    float pivot = s[high].sgpa;
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (s[j].sgpa > pivot) {
            i++;
            swap(s[i], s[j]);
        }
    }

    swap(s[i + 1], s[high]);
    return i + 1;
}

// Quick Sort by SGPA (Descending)
void quickSort(Student s[], int low, int high) {
    if (low < high) {
        int pi = partition(s, low, high);
        quickSort(s, low, pi - 1);
        quickSort(s, pi + 1, high);
    }
}

// Search students by SGPA
void searchSGPA(Student s[], int n, float key) {
    bool found = false;

    for (int i = 0; i < n; i++) {
        if (s[i].sgpa == key) {
            cout << "Roll No: " << s[i].rollNo
                 << ", Name: " << s[i].name << "\n";
            found = true;
        }
    }

    if (!found)
        cout << "Student not found!\n";
}

// Binary Search by Name
void binarySearchByName(Student s[], int n, string key) {
    insertionSort(s, n);

    int low = 0, high = n - 1, mid;
    int found = -1;

    while (low <= high) {
        mid = low + (high - low) / 2;

        if (s[mid].name == key) {
            found = mid;
            break;
        }
        else if (s[mid].name < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if (found == -1) {
        cout << "Student not found!\n";
        return;
    }

    cout << "\nStudents found:\n";

    int i = found;

    while (i > 0 && s[i - 1].name == key)
        i--;

    while (i < n && s[i].name == key) {
        cout << "Roll No: " << s[i].rollNo
             << ", Name: " << s[i].name
             << ", SGPA: " << s[i].sgpa << "\n";
        i++;
    }
}

int main() {
    const int N = 15;

    Student s[N] = {
        {511, "RAM", 4.2},
        {512, "SHRAVAN", 10.0},
        {513, "ASHIR", 7.8},
        {514, "BHAIRAVI", 9.2},
        {515, "SOHAM", 8.9},
        {516, "KESHAV", 9.8},
        {517, "SANSKAR", 9.5},
        {518, "NARENDRA", 5.6},
        {519, "GYANESH", 9.5},
        {520, "DHARMENDRA", 7.2},
        {521, "PANCHAM", 9.6},
        {522, "MAMATA", 8.1},
        {523, "SHYAM", 9.0},
        {524, "GAURI", 8.7},
        {525, "NEHA", 9.9}
    };

    int choice;

    do {
        cout << "\n===== STUDENT DATABASE =====\n";
        cout << "1. Display Database\n";
        cout << "2. Bubble Sort (Roll Number)\n";
        cout << "3. Insertion Sort (Name)\n";
        cout << "4. Quick Sort (Top 10 SGPA)\n";
        cout << "5. Search by SGPA\n";
        cout << "6. Binary Search by Name\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1:
                display(s, N);
                break;

            case 2:
                bubbleSort(s, N);
                cout << "\nSorted by Roll Number:\n";
                display(s, N);
                break;

            case 3:
                insertionSort(s, N);
                cout << "\nSorted Alphabetically:\n";
                display(s, N);
                break;

            case 4:
                quickSort(s, 0, N - 1);
                cout << "\nTop 10 Toppers:\n";
                display(s, 10);
                break;

            case 5: {
                float key;
                cout << "Enter SGPA: ";

                if (!(cin >> key)) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid SGPA!\n";
                    break;
                }

                searchSGPA(s, N, key);
                break;
            }

            case 6: {
                string key;
                cout << "Enter Name: ";

                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                getline(cin, key);

                binarySearchByName(s, N, key);
                break;
            }

            case 7:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}