//project of polynomail

#include<iostream>
using namespace std;
class polynomial
{
    public:
    int x;
    int y;

polynomial(int x , int y)
{
    this->x=x;
    this->y=y;
}
polynomial()
{
    int x =0;
    int y = 0;
}

polynomial operator+(polynomial p)
{
    polynomial temp;
    temp.x = x + p.x;
    temp.y = y + p.y;
    return temp;
}

polynomial operator-(polynomial p)
{
    polynomial temp;
    temp.x = x - p.x;
    temp.y = y - p.y;
    return temp;
}

polynomial operator * (int p)
{
    polynomial temp;
    temp.x = x *p;
    temp.y = y *p;
    return temp;
}

void display()
{
    cout<<"("<<x<<"x^2"<<"+"<<y<<"x"<<")"<<endl;
}

void display1()
{
    cout<<"("<<x<<"x^2"<<"+"<<y<<"x"<<")"<<endl;
}

void display2()
{
    cout<<"("<<x<<"x^2"<<"+"<<y<<"x"<<")"<<endl;
}

};
int main (){
     polynomial p1(5,4),p2(5,6),p3;
     p3=p1+p2;
     p3.display();
     p3=p1-p2;
     p3.display1();
     p3=p1*2;
     p3=p2*5;
     p3.display2();
return 0;
}