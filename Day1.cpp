#include <iostream>
using namespace std;

class Student{
public:
    string name;
    int rollNo;
    float marks;

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main(){
    Student s1;

    s1.name = "Het Modi";
    s1.rollNo = 101;
    s1.marks = 90.5;

    s1.display();
    cout<<endl;

    Student s2;
    s2.name="B";
    s2.rollNo=102;
    s2.marks=80;

    s2.display();
    cout<<endl;

    
    Student s3;
    s3.name="c";
    s3.rollNo=103;
    s3.marks=85;

    s3.display();
    cout<<endl;

    
    Student s4;
    s4.name="d";
    s4.rollNo=104;
    s4.marks=90;

    s4.display();
    cout<<endl;
    
    Student s5;
    s5.name="e";
    s5.rollNo=105;
    s5.marks=88;

    s5.display();
    return 0;
}
