#include<iostream>
using namespace std;

int add(int x, int y, int z=0)
{
    return x+y+z;
}
int main (){
    int c,c1;
    c1 = add(20, 50);
    c=add(20,50,60);
    cout<<c<<endl;
    cout<<c1;
     
return 0;
}