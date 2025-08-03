//Write a program for transaction processing that write and read object randomly to and from a random access file so that user can add, update, 
//delete and display the account information (account-number, last-name, first-name, total-balance).
#include<iostream>
#include<fstream>
using namespace std;
class CUS_info{
    long account_no;
    char first_name[20];
    char last_name[20];
    long int total_balance;
    public:
    void read_info(){
        cout<<"Enter Account number"<<endl;
        cin>>account_no;
        cout<<"Enter First-Name"<<endl;
        cin>>first_name;
        cin.ignore();
        cout<<"Enter Last-Name"<<endl;
        
        cin>>last_name;
        cin.ignore();

        cout<<"Enter Salary"<<endl;
        cin>>total_balance;
        cin.ignore();
    }
    void show_info(){
        cout<<"Account number   :"<<account_no;
        cout<<"First Name       :"<<first_name;
        cout<<"Last Name        :"<<last_name;
        cout<<"Total Balance    :"<<total_balance;    
    }


};
void write2file(){
    CUS_info c;
    ofstream fp("record.dat", ios::binary|ios::app);
    c.read_info();
    fp.write(reinterpret_cast<char *>(&c), sizeof(c)); 

}
void readfile(){
    CUS_info c;
    ifstream fp("record.dat", ios::binary);
    while (fp.read(reinterpret_cast <char *>(&c), sizeof(c)))
    {
         c.show_info();
    }
    fp.close();

    

}
void showone_rec(){
    CUS_info c;
    ifstream fp("record.dat", ios::binary);
    cout<<"Enter the record number";
    int n;
    cin>>n;
    fp.seekg((n-1)* sizeof(c));
    //showing one record 
    fp.read(reinterpret_cast<char *>(&c), sizeof(c));
    c.show_info();
    



}
void deletefile(){
    CUS_info c;
    ifstream fp("record.dat", ios::binary);
    if (!fp){
        cout<<"File not found : store record first"<<endl;
        return ;

    }
    fp.seekg(0,ios::end);
    cout<<"Enter the record number";
    int n;
    ofstream tmp("Temporary.dat", ios::binary);
    fp.seekg(0);
    int i=0;
    while (!fp.eof())
    {

        if(i!=n-1 && fp.read(reinterpret_cast<char *>(&c), sizeof(c))){
        tmp.write(reinterpret_cast<char *>(&c), sizeof(c));
        }
        else{
            continue;
        }
        i=i+1;

    }
    fp.close();
    ofstream rec("record.dat", ios::binary);
    tmp.close();
    ifstream tempr("Temporary.dat", ios::binary);

    while(!tempr.eof()){
        if(tempr.read(reinterpret_cast <char *>(&c), sizeof(c)));
        rec.write(reinterpret_cast <char *>(&c), sizeof(c));

    }
    tempr.close();
    remove("Temporary.dat");

    


    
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
            case 1:
                write2file();
                break;
            case 2:
                readfile();
                break;
            case 3:
                showone_rec();
                break;
            case 4:
                deletefile();
                break;
            case 5:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}

