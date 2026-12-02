#include <iostream>
#include <string>
using namespace std;


{
    string data;
    Node* next;
};

class Stack
{
    Node* top;

public:

    // Constructor
    Stack()
    {
        top = NULL;
    }

    // Push operation
    void push(string value)
    {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }

    // Pop operation
    string pop()
    {
        if (top == NULL)
            return "";

        Node* temp = top;
        string value = temp->data;
        top = top->next;
        delete temp;

        return value;
    }

  
    bool isEmpty()
    {
        return top == NULL;
    }
    void clear()
    {
        while (!isEmpty())
        {
            pop();
        }
    }

    // Destructor
    ~Stack()
    {
        clear();
    }
};


int main()
{
    Stack undoStack, redoStack;

    string text = "";
    string operation;
    int choice;

    do
    {
        cout << "\n----- UNDO REDO SYSTEM -----";
        cout << "\n1. Enter Text";
        cout << "\n2. Undo";
        cout << "\n3. Redo";
        cout << "\n4. Display Text";
        cout << "\n5. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter text: ";
                cin >> operation;

                undoStack.push(text);
                text = text + operation;

                redoStack.clear();

                cout << "Text added successfully.";
                break;

            case 2:
                
                if (!undoStack.isEmpty())
                {
                    redoStack.push(text);
                    text = undoStack.pop();

                    cout << "Undo successful.";
                }
                else
                {
                    cout << "Nothing to undo.";
                }
                break;

            case 3:
                
                if (!redoStack.isEmpty())
                {
                    undoStack.push(text);
                    text = redoStack.pop();

                    cout << "Redo successful.";
                }
                else
                {
                    cout << "Nothing to redo.";
                }
                break;

            case 4:
                
                cout << "Current Text: " << text;
                break;

            case 5:
                cout << "Exiting program.";
                break;

            default:
                cout << "Invalid choice.";
        }

    } while (choice != 5);

    return 0;
}