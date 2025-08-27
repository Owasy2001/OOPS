#include<bits/stdc++.h>
using namespace std;    
class Student{
    public:
    string name;
    int rollno;
};

class Teacher {
    public:
    string subject;
    int salary;
};

class TA : public Student, public Teacher {
    public:
    int hoursWorked;
};

int main()
{
    TA ta1;
    ta1.name = "Alice";
    ta1.rollno = 101;
    ta1.subject = "Mathematics";
    ta1.salary = 50000;
    ta1.hoursWorked = 20;

    cout << "Student Name: " << ta1.name << endl;
    cout << "Roll No: " << ta1.rollno << endl;
    cout << "Subject: " << ta1.subject << endl;
    cout << "Salary: " << ta1.salary << endl;
    cout << "Hours Worked: " << ta1.hoursWorked << endl;

    return 0;
}