//TASK 01:
#include<iostream>
#include<string>
using namespace std;
class employee
{
private:
    int id;
    string name;
    string des;
    int rate;
    int hours;
    const int weekly_hours;

public:
    employee() : weekly_hours(40)
    {
        id=0;
        name="";
        des="";
        rate=0;
        hours=0;
    }

    employee(int i,string n,string d,int r,int h) : weekly_hours(40)
    {
        id=i;
        name=n;
        des=d;
        rate=r;
        hours=h;
    }

    ~employee()
    {
    }

    int calculateovertime()
    {
        if(hours>weekly_hours)
            return hours-weekly_hours;

        return 0;
    }

    int calculateweeklysalary()
    {
        if(hours<=weekly_hours)
            return hours*rate;

        int overtime=hours-weekly_hours;

        return (weekly_hours*rate)+(overtime*rate*1.5);
    }

    int calculatemonthlysalary()
    {
        return calculateweeklysalary()*4;
    }
};

int main()
{
    employee e1(1,"ali","programmer",100,52);

    cout<<"weekly salary = "<<e1.calculateweeklysalary()<<endl;
    cout<<"monthly salary = "<<e1.calculatemonthlysalary()<<endl;
    cout<<"overtime hours = "<<e1.calculateovertime()<<endl;

    return 0;
}
//TASK 02:
#include<iostream>
using namespace std;
class box
{
private:
    int length;
    int width;
    int height;

public:
    box()
    {
        length=0;
        width=0;
        height=0;
    }

    box(int l,int w,int h)
    {
        length=l;
        width=w;
        height=h;
    }

    ~box()
    {
    }

    void setlength(int l)
    {
        length=l;
    }

    void setwidth(int w)
    {
        width=w;
    }

    void setheight(int h)
    {
        height=h;
    }

    int getvolume()
    {
        return length*width*height;
    }
};

void sortarray(box *a,const int size)
{
    for(int i=0;i<size-1;i++)
    {
        for(int j=i+1;j<size;j++)
        {
            if(a[i].getvolume()>a[j].getvolume())
            {
                box temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }
}

int main()
{
    int n;

    cout<<"enter number of boxes: ";
    cin>>n;

    box *a=new box[n];

    int l,w,h;

    for(int i=0;i<n;i++)
    {
        cin>>l>>w>>h;

        a[i].setlength(l);
        a[i].setwidth(w);
        a[i].setheight(h);
    }

    sortarray(a,n);

    cout<<"volumes:"<<endl;

    for(int i=0;i<n;i++)
    {
        cout<<a[i].getvolume()<<endl;
    }

    delete[] a;

    return 0;
}
