#include<bits/stdc++.h>
using namespace std;
class Shape{//automatically Abstract base class cz it has at least one pure virtual function
    public:
    virtual void draw() = 0; // pure virtual function
};  
class Circle : public Shape {
    public:
    void draw() {
        cout << "Drawing a Circle" << endl;
    }
};  
int main()
{
    // Shape s1; // This will give an error because you cannot instantiate an abstract class
    Circle c1;
    c1.draw();
    return 0;
}