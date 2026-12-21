#ifndef NURSE_H //if not defined we define
#define NURSE_H //to prevent the file from being included more that once
#include <string>
#include "Person.h" //bcs the class Nurse inherits from Person
using namespace std;

class Nurse: 
public Person {
private:
//private bcs we can't access this info from outside the class
    string department, shift;

public:
    Nurse(string name, int age, int id, string department, string shift);//constuctor:initialize the info
    ~Nurse(); //destructor
    string getDepartment() const;//functions
    string getShift() const;

 //overrides the virtual function inherited from Person
//bcs the nurse displays name, age, id, department and shift
    void displayInfo() const override;
};
#endif




