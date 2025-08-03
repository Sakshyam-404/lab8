#include <iostream>
#include <fstream>
using namespace std;

class CUS_info {
    long account_no;
    char first_name[20];
    char last_name[20];
    int total_balance;

public:
    void read_info() {
        cout << "Enter Account number: ";
        cin >> account_no;
        cout << "Enter First Name: ";
        cin >> first_name;
        cout << "Enter Last Name: ";
        cin >> last_name;
        cout << "Enter Total Balance: ";
        cin >> total_balance;
    }

    void show_info() {
        cout << "\nAccount number   : " << account_no
             << "\nFirst Name       : " << first_name
             << "\nLast Name        : " << last_name
             << "\nTotal Balance    : " << total_balance << "\n";
    }
};

void write2file() {
    CUS_info c;
    ofstream fp("record.dat", ios::binary | ios::app);
    c.read_info();
    fp.write(reinterpret_cast<char*>(&c), sizeof(c));
    fp.close();
}

void readfile() {
    CUS_info c;
    ifstream fp("record.dat", ios::binary);
    while (fp.read(reinterpret_cast<char*>(&c), sizeof(c))) {
        c.show_info();
    }
    fp.close();
}

void showone_rec() {
    CUS_info c;
    ifstream fp("record.dat", ios::binary);
    cout << "Enter the record number: ";
    int n;
    cin >> n;
    fp.seekg((n - 1) * sizeof(c), ios::beg);
    if (fp.read(reinterpret_cast<char*>(&c), sizeof(c))) {
        c.show_info();
    } else {
        cout << "Record not found.\n";
    }
    fp.close();
}

void deletefile() {
    CUS_info c;
    ifstream fp("record.dat", ios::binary);
    if (!fp) {
        cout << "File not found: store record first.\n";
        return;
    }

    cout << "Enter the record number to delete: ";
    int n;
    ofstream tmp("Temporary.dat", ios::binary);
    int i = 0;

    while (fp.read(reinterpret_cast<char*>(&c), sizeof(c))) {
        if (++i != n) {
            tmp.write(reinterpret_cast<char*>(&c), sizeof(c));
        }
    }

    fp.close();
    tmp.close();

    remove("record.dat");
    rename("Temporary.dat", "record.dat");

    cout << "Record deleted successfully.\n";
}

int main() {
    int choice;

    do {
        cout << "\n====== MENU ======\n";
        cout << "1. Add Record\n";
        cout << "2. Read All Records\n";
        cout << "3. Show One Record\n";
        cout << "4. Delete Record\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: write2file(); break;
            case 2: readfile(); break;
            case 3: showone_rec(); break;
            case 4: deletefile(); break;
            case 5: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
