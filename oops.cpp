#include<bits/stdc++.h>
using namespace std;   
class Teacher
{
    private:
    double salary;
    
    public:  //by default accessmodifier private

    //Properties/ attributes
    string name;
    string dept;
    string subject;

    //non - parameterized constructor
    Teacher(){
        //cout<<"Hi I am Constructor"<<endl;

        dept = "CSE";
    }
    //parameterized constructor
    Teacher(string n, string d, string s, double sal)
    {
        name=n;
        dept=d;
        subject=s;
        salary=sal;
    }
    //this pointer
    Teacher(string name, string dept, string subject, double salary)
    {
        this->name=name;
        this->dept=dept;
        this->subject=subject;
        this->salary=salary;
    }

    //copy constructor
    Teacher(Teacher &obj)//pass by reference
    {
        cout<<" I am Custom Copy Constructor"<<endl;
        this->name=obj.name;
        this->dept=obj.dept;
        this->subject=obj.subject;
        this->salary=obj.salary;
    }

    //methods / member functions
    void changeDept(string newDept)
    {
        dept = newDept;
    }

    //setter function
    void setSalary(double s)
    {
        salary = s;
    }
    
    //getter function
    double getSalary()
    {
        return salary;
    }

} ;

class Account{
    private:
    double balance;
    string password;//data hiding

    public:
    string accountId;
    string username;


     

};

class Student {
    public :
    string name;
    double* cgpaPtr;//pointer to hold CGPA

    Student(string name, double cgpa)
    {
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }

    Student (Student &obj)// Shallow Copy constructor
    {
        this->name=obj.name;
        this->cgpaPtr=obj.cgpaPtr;
    }

    Student (Student &obj)// Deep Copy constructor
    {
        this->name=obj.name;

        cgpaPtr=new double;

        *cgpaPtr = *obj.cgpaPtr;
    }

    ~Student(){
        cout<< "Hi I delete everything" << endl;
        delete cgpaPtr;// Freeing the dynamically allocated memory
        //memory leak

    }

    void getInfo()
    {
        cout << "Name: " << name << endl;
        cout << "CGPA: " << *cgpaPtr << endl;
    }
};
int main()
{
    Teacher t2("John", "CSE", "Data Structures", 60000);//Parameterized constructor call
    Teacher t1; //Constructor call
    t1.name= "Owasi";
    t1.subject="C++";
    t1.dept= "CSE";
    t1.setSalary(50000);

    cout<<t1.name<<endl;

    t1.changeDept("IT");


    Teacher t3(t1);//Copy constructor call

    Teacher t4(t2);//custom copy constructor call


    Student s1("Alice", 3.8);
    Student s2(s1);//Copy constructor call
    s2.getInfo();
    s1.getInfo();

    *(s2.cgpaPtr) = 4.0; // Modifying the CGPA using the pointer
    s1.getInfo();

    *(s2.cgpaPtr)=9.2;
    s2.name="Bob";
    s2.getInfo();

    return 0;
}