//Write a program to create a user-defined manipulator that will format the output by setting the width, precision,
// and fill character at the same time by passing arguments.
#include<iostream>
#include<iomanip>
using namespace std;
class UDM{
    int width;
    int precision;
    char fill;
    public:
    UDM(int w=1, int p=2, int f=' '):width(w),precision(p),fill(f){}
    friend ostream& formatter(ostream&, UDM&);
};
ostream& formatter(ostream& o, UDM& u){
    o<<setw(u.width)<<setprecision(u.precision)<<setfill(u.fill);
    return o;
}
int main(){
    int a, b;
    char c;
    float val;
  
    cout<<"Enter your value"<<endl;
    cin>>val;
    cout<<"Enter width, precision and fill character"<<endl;
    cin>>a>>b>>c;
    UDM u(a,b,c);
    formatter(cout,u);
    cout<<val<<endl;    
}

