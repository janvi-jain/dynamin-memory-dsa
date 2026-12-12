
#include <iostream>
using namespace std;

// Base Class
class DynamicMemoryAllocation
{
private:
    struct Node
    {
        int data;
        Node* next;
    };

    Node* Head;

public:

    // Constructor
    DynamicMemoryAllocation()
    {
        Head = NULL;
    }

    // Insert at End (Append)
    void append(int data)
    {
        Node* newNode = new Node();

        newNode->data = data;
        newNode->next = NULL;

        if (Head == NULL)
        {
            Head = newNode;
        }
        else
        {
            Node* temp = Head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }

        cout << "Node inserted successfully!" << endl;
    }

    // Insert at Beginning
    void insert_at_beginning(int data)
    {
        Node* newNode = new Node();

        newNode->data = data;
        newNode->next = Head;

        Head = newNode;

        cout << "Node inserted at beginning!" << endl;
    }

    // Display Linked List
    void display()
    {
        if (Head == NULL)
        {
            cout << "Linked List is empty!" << endl;
            return;
        }

        Node* temp = Head;

        cout << "Linked List: ";

        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    // Search Node
    void Search(int key)
    {
        Node* temp = Head;

        while (temp != NULL)
        {
            if (temp->data == key)
            {
                cout << "Node found: " << key << endl;
                return;
            }

            temp = temp->next;
        }

        cout << "Node not found!" << endl;
    }

    // Delete Node
    void Delete_node(int key)
    {
        if (Head == NULL)
        {
            cout << "Linked List is empty!" << endl;
            return;
        }

        Node* temp = Head;
        Node* prev = NULL;

        if (Head->data == key)
        {
            Head = Head->next;
            delete temp;

            cout << "Node deleted successfully!" << endl;
            return;
        }

        while (temp != NULL && temp->data != key)
        {
            prev = temp;
            temp = temp->next;
        }

        if (temp == NULL)
        {
            cout << "Node not found!" << endl;
            return;
        }

        prev->next = temp->next;
        delete temp;

        cout << "Node deleted successfully!" << endl;
    }

    // Reverse Linked List
    void reverse()
    {
        Node* prev = NULL;
        Node* current = Head;
        Node* nextNode = NULL;

        while (current != NULL)
        {
            nextNode = current->next;
            current->next = prev;

            prev = current;
            current = nextNode;
        }

        Head = prev;

        cout << "Linked List reversed successfully!" << endl;
    }

    // Destructor
    ~DynamicMemoryAllocation()
    {
        Node* temp;

        while (Head != NULL)
        {
            temp = Head;
            Head = Head->next;
            delete temp;
        }
    }
};

int main()
{
    DynamicMemoryAllocation list;

    int choice, data;

    do
    {
        cout << "\n===== Dynamic Memory Allocation =====" << endl;
        cout << "1. Append Node" << endl;
        cout << "2. Insert at Beginning" << endl;
        cout << "3. Display Linked List" << endl;
        cout << "4. Search Node" << endl;
        cout << "5. Delete Node" << endl;
        cout << "6. Reverse Linked List" << endl;
        cout << "7. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter data: ";
                cin >> data;

                list.append(data);
                break;

            case 2:
                cout << "Enter data: ";
                cin >> data;

                list.insert_at_beginning(data);
                break;

            case 3:
                list.display();
                break;

            case 4:
                cout << "Enter value to search: ";
                cin >> data;

                list.Search(data);
                break;

            case 5:
                cout << "Enter value to delete: ";
                cin >> data;

                list.Delete_node(data);
                break;

            case 6:
                list.reverse();
                break;

            case 7:
                cout << "Thank you!" << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 7);

    return 0;
}
