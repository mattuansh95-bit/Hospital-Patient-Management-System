#include <iostream>
#include <list>
#include <queue>
#include <stack>
#include <algorithm>
#include <string>

using namespace std;

class Patient {
public:
    int id;
    string name;
    int age;
    string condition;
    int priority;

    Patient(int i, string n, int a, string c, int p) : id(i), name(n), age(a), condition(c), priority(p) {}

    bool operator<(const Patient& other) const {
        return priority < other.priority;
    }

    void display() const {
        cout << "ID: " << id << ", Name: " << name << ", Age: " << age 
             << ", Condition: " << condition << ", Priority: " << priority << endl;
    }
};

class Hospital {
private:
    list<Patient> patients;
    queue<Patient> regularQueue;
    priority_queue<Patient> emergencyQueue;

public:
    void registerPatient(int id, string name, int age, string condition, int priority) {
        if (searchPatient(id) != nullptr) {
            cout << "Patient with ID " << id << " already exists!" << endl;
            return;
        }

        Patient p(id, name, age, condition, priority);
        patients.push_back(p);

        if (priority > 0) {
            emergencyQueue.push(p);
        } else {
            regularQueue.push(p);
        }

        cout << "Patient registered successfully!" << endl;
    }

    void dischargePatient(int id) {
        auto it = find_if(patients.begin(), patients.end(), [id](const Patient& p) {
            return p.id == id;
        });

        if (it != patients.end()) {
            patients.erase(it);
            cout << "Patient with ID " << id << " discharged successfully!" << endl;
        } else {
            cout << "Patient with ID " << id << " not found!" << endl;
        }
    }

    Patient* searchPatient(int id) {
        auto it = find_if(patients.begin(), patients.end(), [id](const Patient& p) {
            return p.id == id;
        });

        if (it != patients.end()) {
            return &(*it);
        }
        return nullptr;
    }

    void displayAllPatients() {
        if (patients.empty()) {
            cout << "No patients registered." << endl;
            return;
        }
        cout << "Registered Patients:" << endl;
        for (const auto& p : patients) {
            p.display();
        }
    }

    void treatNextPatient() {
        if (!emergencyQueue.empty()) {
            Patient p = emergencyQueue.top();
            emergencyQueue.pop();
            cout << "Treating emergency patient: ";
            p.display();
        } else if (!regularQueue.empty()) {
            Patient p = regularQueue.front();
            regularQueue.pop();
            cout << "Treating regular patient: ";
            p.display();
        } else {
            cout << "No patients waiting for treatment." << endl;
        }
    }
};

int main() {
    Hospital hospital;
    int choice;

    while (true) {
        cout << "\nHospital Patient Record System" << endl;
        cout << "1. Register Patient" << endl;
        cout << "2. Discharge Patient" << endl;
        cout << "3. Search Patient by ID" << endl;
        cout << "4. Display All Patients" << endl;
        cout << "5. Treat Next Patient" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            int id, age, priority;
            string name, condition;
            cout << "Enter ID: ";
            cin >> id;
            cout << "Enter Name: ";
            cin.ignore();
            getline(cin, name);
            cout << "Enter Age: ";
            cin >> age;
            cout << "Enter Condition: ";
            cin.ignore();
            getline(cin, condition);
            cout << "Enter Priority (0 for regular, 1-3 for emergency): ";
            cin >> priority;
            hospital.registerPatient(id, name, age, condition, priority);
        } else if (choice == 2) {
            int id;
            cout << "Enter Patient ID to discharge: ";
            cin >> id;
            hospital.dischargePatient(id);
        } else if (choice == 3) {
            int id;
            cout << "Enter Patient ID to search: ";
            cin >> id;
            Patient* p = hospital.searchPatient(id);
            if (p) {
                cout << "Patient found: ";
                p->display();
            } else {
                cout << "Patient not found!" << endl;
            }
        } else if (choice == 4) {
            hospital.displayAllPatients();
        } else if (choice == 5) {
            hospital.treatNextPatient();
        } else if (choice == 6) {
            break;
        } else {
            cout << "Invalid choice!" << endl;
        }
    }

    return 0;
}
