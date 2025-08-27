#include<bits/stdc++.h>
using namespace std; 
class Student{
    public:
    string name;

    Student()
    {
        cout<< "non-parameterized constructor called" << endl;
    }
     Student(string name)//constructor overloading
    {
        this->name = name;
        cout<< "parameterized constructor called" << endl;
    }

    void fun() {
        cout << "Function called for student: " << name << endl;
    }

    void fun(int x) {// function overloading
        cout << "Function with int parameter called for student: " << name << " with value " << x << endl;
    }

    void show(int x){
        cout<<x<<endl;
    }
    void show(char x){//function overloading
        cout<<x<<endl;
    }

}; 

class Parent
{
    Public:
    void getInfo()
    {
        cout<< "Parent class"<<endl;
    }

    virtual void hello()
    {
        cout<< "Hello from Parent class"<<endl;
    }   

};

class Child : public Parent
{
    public:
    void getInfo()//function overriding
    {
        cout<< "Child class"<<endl;
    }
    virtual void hello()
    {
        cout<< "Hello from child class"<<endl;
    }   
};

int main()
{
    Student s1;
    Student s2("Alice");

    Child c1;
    c1.getInfo();
    c1.hello(); 
}