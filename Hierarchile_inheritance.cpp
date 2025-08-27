#include<bits/stdc++.h>
using namespace std;

class Person {
    public:
    string name;
    int age;
};

class Student : public Person {
    public:
    int rollno;
};

class Graduate : public Student {
    public:
    string researchArea;
};

int main()
{
    Graduate g1;
    g1.name = "Alice";
    g1.age = 24;
    g1.rollno = 101;
    g1.researchArea = "Machine Learning";

    cout << "Name: " << g1.name << endl;
    cout << "Age: " << g1.age << endl;
    cout << "Roll No: " << g1.rollno << endl;
    cout << "Research Area: " << g1.researchArea << endl;

    return 0;
}