#include<iostream>
using namespace std;

class complex{
 public: 
 int real ;
 int img;

// complex add(complex c)
// {
//    complex temp;
//    temp.real = real+c.real;
//    temp.img = img+c.img;
//    return temp;
// }

complex operator+(complex c)
{
   complex temp;
   temp.real = real+c.real;
   temp.img = img+c.img;
   return temp;
}
};
int main (){
     complex c1,c2,c3;
     c1.real = 5;
     c1.img = 8;
     c2.real = 5;
     c2.img = 2;
    //  c3 = c2.add(c1);
    c3 = c2+c1;
     cout<<c3.real<<"+"<<c3.img<<"i"<<endl;

return 0;
}