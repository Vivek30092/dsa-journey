#include<iostream>
using namespace std; 
class Car{
private:
    long engineNo;
public:
    string model;       
    string color;
    int wheelCount;
    // non-parameterized constructor
    // Car(){
    //     cout<<"non-parametrized constructor called..."<<endl;       //creating constructor
    //     color = "notKnown";
    // }


    // parametrized constructor
    Car(string model, string color, int wheelCount){
        cout<<"parametrized constructor called..."<<endl;

        // model = model;   //left on(object prop), right one(parameter)
        // color = color;
        // wheelCount = wheelCount;
        // it's confusing for compiler
        
        // using this pointer(left side points to object)
        // shows left side is object prop and write side is constructor parameter
        this -> model = model;
        this -> color = color;
        this -> wheelCount = wheelCount;
    }


    // copy constructor(khud ka)
    Car(Car &originalObj){      //pass by reference
        cout<<"i'm custom copy constructor..."<<endl;
        this -> model = originalObj.model;
        this -> color = originalObj.color;
        this -> wheelCount = originalObj.wheelCount;
    }

    
    void printinfo(){
        cout<<"Model name: "<< model<<endl;
        cout<<"color: "<<color<<endl;
        cout<<"wheelCount: "<<wheelCount<<endl;
    }

};
int main(){
    // c1 non-parameterized constructor
    // Car c1;  
    // c1.model = "Mercedes 220d";
    // c1.wheelCount = 4;
    // c1.printinfo();

    cout<<endl<<endl;

    Car c2("Tesla Model Y","Carbon Black", 4); 
    // c2.printinfo();


    Car c3(c2);         // default copy constructor called/ivoked
    c3.printinfo();
    return 0;
}