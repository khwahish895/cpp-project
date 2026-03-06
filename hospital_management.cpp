#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Patient {
    int id;
    string name;
    int age;
    string disease;
};

// Function to add patient
void addPatient() {
    Patient p;
    cout << "Enter Patient ID: ";
    cin >> p.id;
    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, p.name);
    cout << "Enter Age: ";
    cin >> p.age;
    cin.ignore();
    cout << "Enter Disease: ";
    getline(cin, p.disease);

    ofstream fout("patients.txt", ios::app);
    fout << p.id << "," << p.name << "," << p.age << "," << p.disease << endl;
    fout.close();

    cout << "Patient added successfully!\n";
}

// Function to view all patients
void viewPatients() {
    ifstream fin("patients.txt");
    string line;
    cout << "\n--- All Patients ---\n";
    while(getline(fin, line)) {
        cout << line << endl;
    }
    fin.close();
}

// Function to search patient by ID
void searchPatient() {
    int searchId;
    cout << "Enter Patient ID to search: ";
    cin >> searchId;

    ifstream fin("patients.txt");
    string line;
    bool found = false;
    while(getline(fin, line)) {
        size_t pos1 = line.find(',');
        int id = stoi(line.substr(0,pos1));
        if(id == searchId) {
            cout << "Patient Details: " << line << endl;
            found = true;
            break;
        }
    }
    fin.close();
    if(!found) cout << "Patient not found!\n";
}

int main() {
    int choice;
    do {
        cout << "\n--- Hospital Management System ---\n";
        cout << "1. Add Patient\n2. View Patients\n3. Search Patient\n4. Exit\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addPatient(); break;
            case 2: viewPatients(); break;
            case 3: searchPatient(); break;
            case 4: cout << "Exiting HMS...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while(choice != 4);

    return 0;
}
