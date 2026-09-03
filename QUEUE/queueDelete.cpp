#include <iostream>
using namespace std;

const int MAX = 100;

int data[MAX];
int priority[MAX];
int n = 0;

void insertElement(int value, int p)
{
    if (n == MAX)
    {
        cout << "Priority Queue Overflow\n";
        return;
    }

    data[n] = value;
    priority[n] = p;
    n++;

    cout << "Element Inserted\n";
}

void display()
{
    if (n == 0)
    {
        cout << "Priority Queue is Empty\n";
        return;
    }

    cout << "\nElements in Priority Queue:\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Data = " << data[i]
             << " Priority = " << priority[i] << endl;
    }
}

void deleteElement()
{
    if (n == 0)
    {
        cout << "Priority Queue Underflow\n";
        return;
    }

    int pos = 0;

    // Find highest priority
    for (int i = 1; i < n; i++)
    {
        if (priority[i] > priority[pos])
        {
            pos = i;
        }
    }

    cout << "Deleted Element = " << data[pos]
         << " Priority = " << priority[pos] << endl;

    // Shift elements
    for (int i = pos; i < n - 1; i++)
    {
        data[i] = data[i + 1];
        priority[i] = priority[i + 1];
    }

    n--;
}

int main()
{
    int choice, value, p;

    do
    {
        cout << "\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter element: ";
            cin >> value;

            cout << "Enter priority: ";
            cin >> p;

            insertElement(value, p);
            break;

        case 2:
            deleteElement();
            break;

        case 3:
            display();
            break;

        case 4:
            cout << "Program Ended\n";
            break;

        default:
            cout << "Invalid Choice\n";
        }

    } while (choice != 4);

    return 0;
}