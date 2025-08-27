#include<bits/stdc++.h>
using namespace std;

class Person{
    public:
    string name;
    int age;
    Person()
    {
        cout << "Default Constructor called for Base class" << endl;
    }

    Person(string name , int age)
    {
        this->name = name;
        this->age = age;
    }

};

class Student : public Person{

    public:
    int rollno;

    Student()
    {
        cout << "Default Constructor called for Derived class" << endl;
    }
    Student(string name, int age, int rollno) : Person(name, age)//constructor for inheritance
    {
        this->rollno = rollno;
    }

    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll No: " << rollno << endl;
     }


};
int main()
{
    Student s0;
    Student s1("Alice", 20, 101);
    s1.getInfo();

    return 0;
}   