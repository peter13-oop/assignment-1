//TASK 01_Q1:
#include<iostream>
#include<string>
using namespace std;
class date
{
private:
    int m,d,y;

public:
    date()
    {
        m=1;
        d=1;
        y=2000;
    }

    void setmonth(int mm)
    {
        if(mm>=1&&mm<=12)
            m=mm;
    }

    void setday(int dd)
    {
        if(dd>=1&&dd<=31)
            d=dd;
    }

    void setyear(int yy)
    {
        y=yy;
    }

    void print1()
    {
        cout<<m<<"/"<<d<<"/"<<y<<endl;
    }

    void print2()
    {
        string month[12]={"January","February","March","April","May","June","July","August","September","October","November","December"};
        cout<<month[m-1]<<" "<<d<<", "<<y<<endl;
    }

    void print3()
    {
        string month[12]={"January","February","March","April","May","June","July","August","September","October","November","December"};
        cout<<d<<" "<<month[m-1]<<" "<<y<<endl;
    }
};

int main()
{
    date a;

    int m,d,y;

    cin>>m>>d>>y;

    a.setmonth(m);
    a.setday(d);
    a.setyear(y);

    a.print1();
    a.print2();
    a.print3();

    return 0;
}
//TASK 01_Q2:
#include<iostream>
#include<string>
using namespace std;

class employee
{
private:
    string n;
    int id;
    string dep;
    string pos;

public:
    employee()
    {
        n="";
        id=0;
        dep="";
        pos="";
    }

    employee(string nn,int ii)
    {
        n=nn;
        id=ii;
        dep="";
        pos="";
    }

    employee(string nn,int ii,string dd,string pp)
    {
        n=nn;
        id=ii;
        dep=dd;
        pos=pp;
    }

    void setname(string nn)
    {
        n=nn;
    }

    void setid(int ii)
    {
        id=ii;
    }

    void setdep(string dd)
    {
        dep=dd;
    }

    void setpos(string pp)
    {
        pos=pp;
    }

    string getname()
    {
        return n;
    }

    int getid()
    {
        return id;
    }

    string getdep()
    {
        return dep;
    }

    string getpos()
    {
        return pos;
    }
};

int main()
{
    employee e1("Susan Meyers",47899,"Accounting","Vice President");
    employee e2("Mark Jones",39119,"IT","Programmer");
    employee e3("Jay Rogers",81447,"Manufacturing","Engineer");
    employee e4("Lionel Messi",52362,"HR","Manager");
    employee e5("Roger Federer",54124,"Finance","Auditor");

    employee arr[5]={e1,e2,e3,e4,e5};

    for(int i=0;i<5;i++)
    {
        cout<<arr[i].getname()<<endl;
        cout<<arr[i].getid()<<endl;
        cout<<arr[i].getdep()<<endl;
        cout<<arr[i].getpos()<<endl;
        cout<<endl;
    }

    return 0;
}
