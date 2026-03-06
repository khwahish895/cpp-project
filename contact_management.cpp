#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
};

void addContact() {
    Contact c;
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, c.name);
    cout << "Enter Phone: ";
    getline(cin, c.phone);

    ofstream fout("contacts.txt", ios::app);
    fout << c.name << "," << c.phone << endl;
    fout.close();
    cout << "Contact added successfully!\n";
}

void viewContacts() {
    ifstream fin("contacts.txt");
    string line;
    cout << "\n--- All Contacts ---\n";
    while(getline(fin, line)) {
        size_t pos = line.find(',');
        string name = line.substr(0,pos);
        string phone = line.substr(pos+1);
        cout << "Name: " << name << ", Phone: " << phone << endl;
    }
    fin.close();
}

void searchContact() {
    string searchName;
    cout << "Enter name to search: ";
    cin.ignore();
    getline(cin, searchName);

    ifstream fin("contacts.txt");
    string line;
    bool found = false;
    while(getline(fin, line)) {
        size_t pos = line.find(',');
        string name = line.substr(0,pos);
        string phone = line.substr(pos+1);
        if(name == searchName) {
            cout << "Name: " << name << ", Phone: " << phone << endl;
            found = true;
            break;
        }
    }
    fin.close();
    if(!found) cout << "Contact not found!\n";
}

void deleteContact() {
    string delName;
    cout << "Enter name to delete: ";
    cin.ignore();
    getline(cin, delName);

    ifstream fin("contacts.txt");
    ofstream fout("temp.txt");
    string line;
    bool deleted = false;

    while(getline(fin, line)) {
        size_t pos = line.find(',');
        string name = line.substr(0,pos);
        if(name != delName) {
            fout << line << endl;
        } else {
            deleted = true;
        }
    }

    fin.close();
    fout.close();
    remove("contacts.txt");
    rename("temp.txt","contacts.txt");

    if(deleted) cout << "Contact deleted successfully!\n";
    else cout << "Contact not found!\n";
}

int main() {
    int choice;
    do {
        cout << "\n--- Contact Management System ---\n";
        cout << "1. Add Contact\n2. View Contacts\n3. Search Contact\n4. Delete Contact\n5. Exit\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addContact(); break;
            case 2: viewContacts(); break;
            case 3: searchContact(); break;
            case 4: deleteContact(); break;
            case 5: cout << "Exiting CMS...\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while(choice != 5);

    return 0;
}
