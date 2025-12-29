#include<iostream>
using namespace std;

class Student
{   public:
    int roll_no;
    string name;
    int math;
    int chem;
    int phy;

    Student()
    {
        roll_no = 0;
        name = "na";
        math = 0;
        chem = 0;
        phy = 0;
    }
    Student(int r,string n, int m,int c,int p)
    {
        roll_no=r;
        name =n;
        math = m;
        chem = c;
        phy = p;  
    }

    int totalmarks()
    {

        return math+phy+chem;
    }
    char grade()
    {
        if(totalmarks()>=270)
        {
            return 'A';
        }

        else if(totalmarks()>=200 && totalmarks()< 270)
        {
            return 'B';
        }
        else if (totalmarks()>=150 && totalmarks()<200)
        {
            return 'C';
        }
        else 
        {
            return 'F';
        }
    }
    
    



    
    

};

int main (){
    Student s;
    cout<<"enter the roll no of the student"<<endl;
    cin>>s.roll_no;
    cout<<"enter the name of the student"<<endl;
    cin>>s.name;
    cout<<"enter the marks in maths"<<endl;
    cin>>s.math;
     cout<<"enter the marks in chemistry"<<endl;
    cin>>s.chem;
     cout<<"enter the marks in physics"<<endl;
    cin>>s.phy;
    cout<<s.totalmarks()<<endl;
    cout<<s.grade();

return 0;
}