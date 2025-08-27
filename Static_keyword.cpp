#include<bits/stdc++.h>
using namespace std; 
void fun()
{
    //int x=0;

    static int x=0; //then value barbe
    cout<<x<<endl;
    x++;
}   

class A{
    static int x;//x is shared among all objects of class A
    void incX()
    {
        x=x+1;
    }
};
int main()
{
    fun();//0
    fun();//0
    fun();//0

    A obj;
    obj.x=0;
    cout<<obj.x<<endl;
    obj.incX();
    cout<<obj.x<<endl;

     A obj1;
     A obj2;
     obj1.x=100;
     obj2=200;
    cout<<obj1.x<<endl;
    obj1.incX();
    cout<<obj1.x<<endl;

    cout<<obj2.x<<endl;
    return 0;
}