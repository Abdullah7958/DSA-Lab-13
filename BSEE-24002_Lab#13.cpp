#include <iostream>
using namespace std;

struct Node    //construct node for chaining linke list
{
    int key;
    Node* next;
    Node(int k) 
    { 
        key = k; 
        next = NULL; 
    }
};

class HashTable   //class for hash table
{
    int size;
    int* table;
    int count;
    const int EMPTY = -1;
    const int DELETED = -2;
    Node** chainTable;

public:
    HashTable(int s)    //constructor
    {
        size = s;
        table = new int[size];
        chainTable = new Node * [size];
        count = 0;

        for (int i = 0; i < size; i++) 
        {
            table[i] = EMPTY;
            chainTable[i] = nullptr;
        }
    }

    int hash1(int key)    //probing insert formula
    { 
        return key % size; 
    }
    int hash2(int key)    //probing insert formula
    {
        return 1 + (key % (size - 1));
    }

    void insertLinear(int key)  //function to insert linear probing
    {
        if (count == size)     //condition for check is table full table full
        { 
            cout << "Table full!" << endl; 
            return; 
        }
        int idx = hash1(key);
        int i = 0;
        while (table[(idx + i) % size] != EMPTY && table[(idx + i) % size] != DELETED) 
        {
            if (table[(idx + i) % size] == key)     //condition for duplicate keys
            { 
                cout << "Duplicate key!" << endl;
                return; 
            }
            i++;
        }
        table[(idx + i) % size] = key;
        count++;
        cout << "Inserted successfully." << endl;
    }

    int searchLinear(int key)    //function for linear search
    {
        int idx = hash1(key);
        int i = 0;
        while (table[(idx + i) % size] != EMPTY)
        {
            if (table[(idx + i) % size] == key)
                return (idx + i) % size;
            i++;
            if (i == size) 
                break;
        }
        return -1;
    }

    void deleteLinear(int key)   //function to delete key from linear probing
    {
        int pos = searchLinear(key);
        if (pos == -1) 
        {
            cout << "Key not found!" << endl;
            return;
        }
        table[pos] = DELETED;
        count--;
        cout << "Deleted successfully." << endl;
    }

    void displayLinear()        //function for linear hash table display
    {
        cout << endl;
        cout << "Linear Probing Table:" << endl;
        for (int i = 0; i < size; i++)
        {
            if (table[i] == EMPTY) 
            { 
                cout << i << " --> EMPTY" << endl;
            }
            else if (table[i] == DELETED)
            {
                cout << i << " --> DELETED" << endl;
            }
            else
            {
                cout << i << " --> " << table[i] << endl;
            }
        }
    }

    void insertQuadratic(int key)    //function to insert quadratic probing
    {
        if (count == size)     //condition for check is table full table full
        { 
            cout << "Table full!" << endl;
            return;
        }
        int idx = hash1(key);
        int i = 0;
        while (table[(idx + i * i) % size] != EMPTY && table[(idx + i * i) % size] != DELETED) 
        {
            if (table[(idx + i * i) % size] == key)    //condition for duplicate keys
            {
                cout << "Duplicate key!" << endl;
                return;
            }
            i++;
        }
        table[(idx + i * i) % size] = key;
        count++;
        cout << "Inserted successfully." << endl;
    }

    int searchQuadratic(int key)    //function for quadratic search
    {
        int idx = hash1(key);
        int i = 0;
        while (table[(idx + i * i) % size] != EMPTY) 
        {
            if (table[(idx + i * i) % size] == key)
            {
                return (idx + i * i) % size;
            }
            i++;
            if (i == size)
            {
                break;
            }
        }
        return -1;
    }

    void deleteQuadratic(int key)     //function to delete key from quadratic probing
    {
        int pos = searchQuadratic(key);
        if (pos == -1) 
        { 
            cout << "Key not found!" << endl;
            return;
        }
        table[pos] = DELETED;
        count--;
        cout << "Deleted successfully." << endl;
    }

    void displayQuadratic()     //function for quadratic hash table display
    {
        cout << endl;
        cout << "Quadratic Probing Table:" << endl;
        for (int i = 0; i < size; i++) 
        {
            if (table[i] == EMPTY) 
            {
                cout << i << " --> EMPTY" << endl;
            }
            else if (table[i] == DELETED)
            {
                cout << i << " --> DELETED" << endl;
            }
            else
            {
                cout << i << " --> " << table[i] << endl;
            }
        }
    }

    void insertDouble(int key)     //function to insert double probing
    {
        if (count == size)        //condition for check is table full table full
        { 
            cout << "Table full!" << endl;
            return; 
        }
        int idx = hash1(key);
        int step = hash2(key);
        int i = 0;
        while (table[(idx + i * step) % size] != EMPTY && table[(idx + i * step) % size] != DELETED)
        {
            if (table[(idx + i * step) % size] == key)    //condition for duplicate keys
            {
                cout << "Duplicate key!" << endl;
                return;
            }
            i++;
        }
        table[(idx + i * step) % size] = key;
        count++;
        cout << "Inserted successfully." << endl;
    }

    int searchDouble(int key)     //function for double search
    {
        int idx = hash1(key);
        int step = hash2(key);
        int i = 0;
        while (table[(idx + i * step) % size] != EMPTY)
        {
            if (table[(idx + i * step) % size] == key)
            {
                return (idx + i * step) % size;
            }
            i++;
            if (i == size)
            {
                break;
            }
        }
        return -1;
    }

    void deleteDouble(int key) //function to delete key from double probing
    {
        int pos = searchDouble(key);
        if (pos == -1)
        {
            cout << "Key not found!" << endl;
            return; 
        }
        table[pos] = DELETED;
        count--;
        cout << "Deleted successfully." << endl;
    }

    void displayDouble()     //function for double hash table display
    {
        cout << endl;
        cout << "Double Hashing Table:" << endl;
        for (int i = 0; i < size; i++) 
        {
            if (table[i] == EMPTY)
            {
                cout << i << " --> EMPTY" << endl;
            }
            else if (table[i] == DELETED)
            {
                cout << i << " --> DELETED" << endl;
            }
            else
            {
                cout << i << " --> " << table[i] << endl;
            }
        }
    }

    void insertChaining(int key)     //function to insert chaining probing
    {
        int idx = hash1(key);
        Node* temp = chainTable[idx];
        while (temp != nullptr) 
        {
            if (temp->key == key)
            { 
                cout << "Duplicate key!" << endl;
                return;
            }
            temp = temp->next;
        }
        Node* newNode = new Node(key);
        newNode->next = chainTable[idx];
        chainTable[idx] = newNode;
        cout << "Inserted successfully." << endl;
    }

    void deleteChaining(int key)    //function for delete from chaining probing
    {
        int idx = hash1(key);
        Node* temp = chainTable[idx];
        Node* prev = nullptr;
        while (temp != nullptr) 
        {
            if (temp->key == key) 
            {
                if (prev == nullptr)
                {
                    chainTable[idx] = temp->next;
                }
                else
                {
                    prev->next = temp->next;
                }
                delete temp;
                cout << "Deleted successfully." << endl;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        cout << "Key not found!" << endl;
    }

    int searchChaining(int key)    //function to search from chaining probing
    {
        int idx = hash1(key);
        Node* temp = chainTable[idx];
        while (temp != nullptr) 
        {
            if (temp->key == key) return idx;
            temp = temp->next;
        }
        return -1;
    }

    void displayChaining()    //display chaining 
    {
        cout << endl;
        cout << "Chaining Table:" << endl;
        for (int i = 0; i < size; i++) 
        {
            cout << i << " --> ";
            Node* temp = chainTable[i];
            while (temp != nullptr) 
            {
                cout << temp->key << " -> ";
                temp = temp->next;
            }
            cout << "NULL" << endl;
        }
    }
};

int main() 
{
    int size, choice, technique, key;
    cout << "Enter hash table size: ";
    cin >> size;
    HashTable ht(size);
    do 
    {
        cout << endl;                //menu for collision technique
        cout << "Select Collision Handling Technique:" << endl;
        cout << "1. Linear Probing\n2. Quadratic Probing\n3. Double Hashing\n4. Chaining\n5. Exit" << endl;
        cout << "Choice: ";
        cin >> technique;

        if (technique == 5) break;

        do {
            cout << endl;
            cout << "--- Menu ---" << endl;      //memu for operation
            cout << "1. Insert\n2. Search\n3. Delete\n4. Display\n5. Back to Technique Menu" << endl;
            cout << "Enter choice: ";
            cin >> choice;

            switch (choice) 
            {
            case 1:
                cout << "Enter key to insert: ";
                cin >> key;
                if (technique == 1)
                {
                    ht.insertLinear(key);
                }
                else if (technique == 2)
                {
                    ht.insertQuadratic(key);
                }
                else if (technique == 3)
                {
                    ht.insertDouble(key);
                }
                else if (technique == 4)
                {
                    ht.insertChaining(key);
                }
                break;
            case 2:
                cout << "Enter key to search: ";
                cin >> key;
                int pos;
                if (technique == 1)
                {
                    pos = ht.searchLinear(key);
                }
                else if (technique == 2)
                {
                    pos = ht.searchQuadratic(key);
                }
                else if (technique == 3)
                {
                    pos = ht.searchDouble(key);
                }
                else if (technique == 4)
                {
                    pos = ht.searchChaining(key);
                }
                if (pos != -1)
                {
                    cout << "Key found at index " << pos << endl;
                }
                else cout << "Key not found!" << endl;
                break;
            case 3:
                cout << "Enter key to delete: ";
                cin >> key;
                if (technique == 1)
                {
                    ht.deleteLinear(key);
                }
                else if (technique == 2)
                {
                    ht.deleteQuadratic(key);
                }
                else if (technique == 3)
                {
                    ht.deleteDouble(key);
                }
                else if (technique == 4)
                {
                    ht.deleteChaining(key);
                }
                break;
            case 4:
                if (technique == 1)
                {
                    ht.displayLinear();
                }
                else if (technique == 2)
                {
                    ht.displayQuadratic();
                }
                else if (technique == 3)
                {
                    ht.displayDouble();
                }
                else if (technique == 4)
                {
                    ht.displayChaining();
                }
                break;
            case 5:
                cout << "Returning to technique menu." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
            }
        } while (choice != 5);

    } while (technique != 5);

    cout << "Program exited..." << endl;
    return 0;
}
