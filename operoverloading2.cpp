#include<iostream>
using namespace std;

class complex{
    public:
    int real;
    int img;

    complex (int r =0 , int i = 0)
    {
        real = r;
        img =i;
    }
   
void display()
{
    cout<<real<<"+"<<img<<"i"<<endl;
}

 friend complex operator+(complex c1 , complex c2);
};

complex operator+ (complex c1 , complex c2)
{
    complex t;
    t.real = c1.real + c2.real;
    t.img = c2.img +c2.img;
    return t;
}


int main (){
     complex c1(10,5),c2(5,10),c3;
     c3=c1+c2;
     c3.display();
return 0;
}