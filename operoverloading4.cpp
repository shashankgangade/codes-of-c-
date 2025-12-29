#include<iostream>
using namespace std;
class rational{
    public:
    int p;
    int q;

    rational(int p , int q)
    {
        this->p = p;
        this->q = q;
    }
    rational()
    {
        p = 0;
        q =0;
    }
    rational operator+(rational r)
    {
        rational t;
        t.p=this->p*r.q+this->q*r.p;
        t.q=this->q*r.q;
        return t;
    }
    friend ostream& operator<<(ostream &out , rational &r);
};

ostream & operator<<(ostream &os,rational &r)
{
    os<<r.p<<"/"<<r.q;
     return os;
}


int main (){
     rational r1(3,4),r2(2,5),r3;
    r3=r1+r2;
    cout<<"Sum of "<<r1<<" and "<<r2<<" is "<<r3<<endl;
return 0;
}