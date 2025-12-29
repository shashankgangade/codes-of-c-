#include<iostream>
using namespace std;

class Rectangle{
     public:
    int length;
    int breadth;

    int area()
    {
        return length*breadth;
    }
    int perimeter()
    {
        return 2*(length+breadth);
    }
};


int main (){
    // Rectangle r;
    // Rectangle *ptr;
    // ptr=&r;

    Rectangle *ptr = new Rectangle();
    
     ptr->length = 15;
     ptr->breadth = 5;
     cout<<ptr->area()<<endl;
     
return 0;
}