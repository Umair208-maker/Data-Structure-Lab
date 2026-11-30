#include <iostream>
#include <string>
using namespace std;

class Patient {
public:
    int id;
    string name, disease;
    bool occupied;

    Patient() : id(0), name(""), disease(""), occupied(false) {}
};

class PatientHashTable {
private:
    static const int SIZE = 10;
    Patient table[SIZE];

public:
    void insert(int id, string name, string disease) {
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
        table[index].name = name;
        table[index].disease = disease;
        table[index].occupied = true;
    }

    void display() {
        cout << "\\nHospital Patient Hash Table\\n";
        cout << "Index\\tPatient ID\\tPatient Name\\tDisease\\n";
        for (int i = 0; i < SIZE; i++) {
            cout << i << "\\t";
            if (table[i].occupied)
                cout << table[i].id << "\\t\\t" << table[i].name << "\\t\\t" << table[i].disease;
            else
                cout << "Empty";
            cout << endl;
        }
    }
};

int main() {
    PatientHashTable hospital;
    hospital.insert(201, "Ahmed", "Fever");
    hospital.insert(211, "Sara", "Flu");
    hospital.insert(221, "Ali", "Diabetes");
    hospital.insert(205, "Hassan", "Allergy");
    hospital.insert(215, "Ayesha", "Asthma");
    hospital.insert(208, "Bilal", "Fever");
    hospital.display();
    return 0;
}
