
#include<iostream>

using namespace std;
int main(){
    cout.setf(ios::left, ios::adjustfield);
    cout.fill('=');cout.width(80);cout<<"="<<endl;
    cout.setf(ios::right, ios::adjustfield);
    cout.width(40);cout.fill(' ');cout<<"ABC DEPARTMENT STORE"<<endl;
    cout.width(80);cout<< cout.fill('=')<<endl;
    //table header
    cout.setf(ios::left, ios::adjustfield);
    cout.width(6);cout.fill(' ');cout<<"S.N";
    cout.width(21);cout.fill(' ');cout<<"NAME";
    cout.width(10);cout.fill(' ');cout<<"QTY";
    cout.width(10);cout.fill(' ');cout<<"PRICE"<<endl;
    //content
    string arr[3]={"Rice", "Tomato", "Apple"};
    int price[3]={200,50,30};
    int qty[3]={1,1,1};
    for(int i=0; i<3; i++){
    cout.setf(ios::left, ios::adjustfield);
    cout.width(6);cout.fill(' ');cout<<i+1;
    cout.width(21);cout.fill(' ');cout<<arr[i];
    cout.width(10);cout.fill(' ');cout<<qty[i];
    cout.width(10);cout.fill(' ');cout<<price[i]<<endl;
    }
    cout.setf(ios::left, ios::adjustfield);
    cout.width(80);cout.fill('-');cout<<"-"<<endl;
    cout.setf(ios::right, ios::adjustfield);
    cout.width(34);cout.fill(' ');cout<<"TOTAL ="<<price[0]*qty[0]+price[1]*qty[1]+price[2]*qty[2]<<endl;
    cout.setf(ios::left, ios::adjustfield);
    cout.width(80);cout.fill('-');cout<<"-"<<endl;
   
}