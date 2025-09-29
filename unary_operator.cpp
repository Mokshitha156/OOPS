#include<iostream>
using namespace std;
class space{
    int x;
    int y;
    int z;
    public:
    void get(int a , int b ,int c);
    void display();
    void operator-();//overloading unary minus operator
};
void space :: get(int a,int b,int c){
    x=a;
    y=b;
    z=c;
}
void space :: display(){
    cout<<x<<endl;
    cout<<y<<endl;
    cout<<z<<endl;
}
void space :: operator-(){
    x=-x;
    y=-y;
    z=-z;
}
int main(){
    space s;
    s.get(10,-20,30);
    cout<<"s";
    s.display();
    -s;
    cout<<"-s";
    s.display();
}
