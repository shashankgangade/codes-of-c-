#include<iostream>
using namespace std;

class Rectangle 
{
    private:
    int length;
    int breadth;

    public:

    Rectangle()
      {
        length = 1;
        breadth = 1;
      }
      Rectangle(int l , int b)
      {
         setLength(l);
         setBreadth(b);
      }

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
    int perimeter();
};

int Rectangle::perimeter()
{
    return 2*(length+breadth);
};

int main (){
     Rectangle r;
    r.setLength(15);
    r.setBreadth(5);
    
    cout<<r.area()<<endl;
    cout<<r.perimeter()<<endl;

return 0;
}