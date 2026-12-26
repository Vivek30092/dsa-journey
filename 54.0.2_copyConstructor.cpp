#include<iostream>
using namespace std; 

class Student{
public:
    string name;
    double *cgpaPtr;

    Student(string name, double cgpa){
        this -> name = name;
        cgpaPtr = new float;Z
    }

    // declared copy constructor - khud ka 
    Student(Student &obj){
        cout<<"declared constructor called..."<<endl;
        this->name = obj.name;
        this->cgpa = obj.cgpa;
    }

    void getInfo(){
        cout<<"name: "<<name<<endl;
        cout<<"cgpa: "<<cgpa<<endl;

    }
};

int main(){
    Student s1("vivek", 9.9);
    // s1.getInfo();

    Student s2(s1);
    s2.getInfo();
    return 0;
}