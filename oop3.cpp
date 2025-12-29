#include<iostream>
using namespace std;

class Rectangle
{
    private:
    int length;
    int breadth;
   
    public:
    void setLength(int l)
    {
        if(l>0)
        {
            length = l;
        }else{
            cout<<"you entered invalid length so it will take a garbage value"<<endl;
        }
    }

    void setBreadth(int b)
    {
        if(b>0)
        {
            breadth = b;
        }
        else
        {
            cout<<"you entered invalid breadth so it will take a garbage value"<<endl;
        }
    }

    int getLength()
    {
        return length;
    }
    int getBreadth()
    {
        return breadth;
    }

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
        Rectangle r;
        r.setLength(-1);
        r.setBreadth(10);
        cout<<r.getLength()<<endl;
        cout<<r.getBreadth()<<endl;
        cout<<"The area is :"<<r.area()<<endl;

       
return 0;
}