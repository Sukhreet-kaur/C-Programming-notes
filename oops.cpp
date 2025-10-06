#include <iostream>
using namespace std;
class employee{
    private :
    int a,b,c;
    public :
    int d,e;
    void setvariable(int a1,int b1,int c1);
    void getvariable() {
            cout << "The value of a is " << a << endl;
            cout << "The value of b is " << b << endl;
            cout << "The value of c is " << c << endl;
            cout << "The value of d is " << d << endl;
            cout << "The value of e is " << e << endl;
        }
};
void employee ::setvariable(int a1,int b1,int c1 ){
    a=a1;
    b=b1;
    c=c1;
    
}
int main(){
    cout<<"Hello welcome to the code of c++"<<endl;
    employee emp;
    emp.setvariable(1,2,3);
    emp.getvariable();
    cout<<endl<<"The value of d is"<<emp.d;
}