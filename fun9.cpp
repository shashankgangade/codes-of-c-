#include<iostream>
using namespace std;
int g=0;
void fun()
{
    int a=5;
    g=a+g;
    cout<<g<<endl;
}

int main (){
     int x = 10;
     g=15;
     fun();
     g++;
     cout<<g;
return 0;
}