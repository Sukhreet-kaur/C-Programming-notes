#include <iostream>
using namespace std;
class employee{
    private :
    int a,b,c;
    public :
    int d,e;
    int setvariable(int a,int b,int c);
    int getvariable(){
        cout<<"The value of a is"<<a<<endl<<"The value of b is"<<b<endl<<"The value of c is"<<c<<endl<<"The value of d is"<<d<<endl<<"The value of e is "<<e<<endl;
    }
}
void employee ::setvariable(int a,intb,int c ){
    a=10;
    b=20;
    c=30;
    d=40;
}
int main(){
    cout<<"Hello welcome to the code of c++"<<endl;
    class employee emp;
}