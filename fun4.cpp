#include<iostream>
using namespace std;

void swap(int a, int b)
{
    cout<<a<<" "<<b<<endl;
    int temp;
    temp = a;
    a=b;
    b = temp;
    cout<<a<<" "<<b<<endl;       // values are swapped but not copied in main function 
}

int main (){
     int x=10,y=30;
     swap(x,y);
     cout<<x<<" "<<y<<endl;
return 0;
}