#include <iostream>
using namespace std;

int main()
{
    int queue[100];
    int front = -1, rear = -1;
    int choice, job;

    do
    {
        cout << endl << "--- PRINT JOB SCHEDULING SYSTEM ---" << endl;
        cout << "1. Add Print Job" << endl;
        cout << "2. Process Print Job" << endl;
        cout << "3. Display Pending Jobs" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                if(rear == 99)
                {
                    cout << "Queue is Full!" << endl;
                }
                else
                {
                    cout << "Enter Job ID: ";
                    cin >> job;

                    if(front == -1)
                        front = 0;

                    rear++;
                    queue[rear] = job;

                    cout << "Print Job Added Successfully!" << endl;
                }
                break;

            case 2:
                if(front == -1 || front > rear)
                {
                    cout << "No Print Jobs Available!" << endl;
                }
                else
                {
                    cout << "Processing Print Job: "
                         << queue[front] << endl;

                    front++;

                    if(front > rear)
                    {
                        front = -1;
                        rear = -1;
                    }
                }
                break;

            case 3:
                if(front == -1)
                {
                    cout << "No Pending Jobs!" << endl;
                }
                else
                {
                    cout << "Pending Print Jobs: " << endl;

                    for(int i = front; i <= rear; i++)
                    {
                        cout << queue[i] << " ";
                    }
                    cout << endl;
                }
                break;

            case 4:
                cout << "Exiting Program..." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while(choice != 4);

    return 0;
}