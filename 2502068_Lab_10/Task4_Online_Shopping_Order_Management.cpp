#include <iostream>
#include <string>
using namespace std;

class Order {
public:
    int id;
    string customerName, productName;
    bool occupied;

    Order() : id(0), customerName(""), productName(""), occupied(false) {}
};

class OrderHashTable {
private:
    static const int SIZE = 10;
    Order table[SIZE];

public:
    void insert(int id, string customerName, string productName) {
        int index = id % SIZE;
        int start = index;

        while (table[index].occupied) {
            index = (index + 1) % SIZE;
            if (index == start) {
                cout << "Hash table is full. Could not insert " << id << endl;
                return;
            }
        }

        table[index].id = id;
        table[index].customerName = customerName;
        table[index].productName = productName;
        table[index].occupied = true;
    }

    void display() {
        cout << "\\nOnline Shopping Order Hash Table\\n";
        cout << "Index\\tOrder ID\\tCustomer Name\\tProduct Name\\n";
        for (int i = 0; i < SIZE; i++) {
            cout << i << "\\t";
            if (table[i].occupied)
                cout << table[i].id << "\\t\\t" << table[i].customerName << "\\t\\t" << table[i].productName;
            else
                cout << "Empty";
            cout << endl;
        }
    }
};

int main() {
    OrderHashTable shopping;
    shopping.insert(501, "Ali", "Laptop");
    shopping.insert(511, "Ahmed", "Mobile");
    shopping.insert(521, "Sara", "Headphones");
    shopping.insert(506, "Bilal", "Keyboard");
    shopping.insert(516, "Ayesha", "Mouse");
    shopping.insert(526, "Hassan", "Monitor");
    shopping.insert(508, "Fatima", "Printer");
    shopping.insert(518, "Usman", "Tablet");
    shopping.display();
    return 0;
}
