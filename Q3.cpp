//Write a program to overload stream operators to read a complex number and display the complex number in a+ib format.
#include<iostream>
using namespace std;
class complex{
    private:
    int real;
    int img;
    public:
    complex(){
        real=0;
        img=0;

    }
    friend istream& operator >>(istream&, complex&);
    friend ostream& operator <<(ostream&, complex&);


};
istream& operator >>(istream& s, complex& c){
    cout<<"Enter real part";
    s>>c.real;
    cout<<"Enter imaginary part";
    s>>c.img;
    return s;

}
ostream& operator <<(ostream& s, complex& c){
    s<<c.real<<"+i"<<c.img;
    return s;
}
int main(){
    complex c1;
    cin>>c1;
    cout<<c1;
}