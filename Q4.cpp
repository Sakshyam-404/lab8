//Write a program that stores the information about students (name, student id, department, and address) in a structure and then transfers the information to a file in your directory.
// Finally, retrieve the information from your file and print it in the proper format on your output screen.
#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;
struct Student{
    char name[10];
    int studentid;
    char department[10];
    char address[20];
};
int main(){
fstream fp;

fp.open("Student.dat", ios::out | ios::binary);

Student s[2];
cout<<"Enter the information of the students"<<endl;
for(int i=0; i<2; i++){
    cout<<"Enter Name"<<endl;
    cin>>s[i].name;
    cout<<"Enter Student ID"<<endl;
    cin>>s[i].studentid;
    cout<<"Enter Department"<<endl;
    cin>>s[i].department;
    cout<<"Enter address"<<endl;
    cin>>s[i].address;
    fp.write(reinterpret_cast<char *>(&s[i]),sizeof(s[i]));
}
fp.close();
fp.open("Student.dat", ios::in|ios::binary);
Student s1;
while(!fp.eof()){//gives 1 when eof is reached
   
    if(fp.read(reinterpret_cast<char *>(&s1), sizeof(s1))){ 
  
    cout << "\nName       : " << s1.name;
    cout << "\nStudent ID : " << s1.studentid;
    cout << "\nDepartment : " << s1.department;
    cout << "\nAddress    : " << s1.address << "\n";
    }
    else{
        exit(0);
    }
}



}