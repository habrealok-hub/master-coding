#include <iostream>
using namespace std;

// Structure of a photo node
struct Node
{
    string photo;
    Node *prev;
    Node *next;
};

class PhotoGallery
{
    Node *head, *tail, *current;

public:

    // Constructor to initialize pointers
    PhotoGallery()
    {
        head = tail = current = NULL;
    }

    // Operation 1: Add a new photo to the gallery
    void addPhoto(string name)
    {
        
        Node *newNode = new Node;

        
        newNode->photo = name;

       
        newNode->next = NULL;
        newNode->prev = NULL;

        if (head == NULL)
        {
            
            head = tail = newNode;

            
            newNode->next = newNode;
            newNode->prev = newNode;
            current = head;
        }
        else
        {
            newNode->prev = tail;
            newNode->next = head;
            tail->next = newNode;
            head->prev = newNode;
            tail = newNode;
        }

        cout << "Photo added successfully!" << endl;
    }

    // Operation 2: Display all available photos
    void displayPhotos()
    {
        if (head == NULL)
        {
            cout << "Gallery is empty!" << endl;
            return;
        }

        Node *temp = head;

        cout << "\nPhotos in Gallery:\n";
        do
        {
            cout << temp->photo << endl;
            temp = temp->next;
        }
        while (temp != head);
    }

    // Operation 3: Navigate to the next photo (Forward)
    void nextPhoto()
    {
       
        if (current == NULL)
        {
            cout << "Gallery is empty!" << endl;
            return;
        }

        current = current->next;

        cout << "Current Photo: "
             << current->photo << endl;
    }

    // Operation 4: Navigate to the previous photo (Backward)
    void previousPhoto()
    {
        if (current == NULL)
        {
            cout << "Gallery is empty!" << endl;
            return;
        }

        current = current->prev;

        cout << "Current Photo: "
             << current->photo << endl;
    }

    // Operation 5: Display the currently selected photo
    void showCurrentPhoto()
    {
        if (current == NULL)
        {
            cout << "Gallery is empty!" << endl;
        }
        else
        {
            cout << "Current Photo: "
                 << current->photo << endl;
        }
    }

    // Destructor: Delete all nodes and free memory
    ~PhotoGallery()
    {
        if (head == NULL)
            return;

        Node *temp = head->next;

        while (temp != head)
        {

            Node *nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }

        delete head;
    }
};

int main()
{
    PhotoGallery gallery;

    int choice;
    string name;

   
    do
    {
       
        cout << "\n===== PHOTO GALLERY SYSTEM =====\n";
        cout << "1. Add Photo" << endl;
        cout << "2. Display All Photos" << endl;
        cout << "3. Next Photo (Forward)" << endl;
        cout << "4. Previous Photo (Backward)" << endl;
        cout << "5. Show Current Photo" << endl;
        cout << "6. Exit" << endl;

        
        cout << "Enter your choice: ";
        cin >> choice;

       
        switch (choice)
        {
            
            case 1:
                cout << "Enter photo name: ";
                cin >> name;

                
                gallery.addPhoto(name);
                break;


            case 2:
                gallery.displayPhotos();
                break;

            case 3:
                gallery.nextPhoto();
                break;

            case 4:
                gallery.previousPhoto();
                break;

            case 5:
                gallery.showCurrentPhoto();
                break;

            case 6:
                cout << "Exiting Photo Gallery..." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    }
    while (choice != 6);

    return 0;
}