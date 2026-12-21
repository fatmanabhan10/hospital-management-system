#include "Nurse.h"//bcs it contain class nurse 
#include <iostream>
using namespace std;

//storing the values in the constructor of the nurse calss(the first one)
Nurse::Nurse(string n,int a,int i,string d,string s)://initializer list.

//the nurse inherits from person(name,age,id)and initialize both attributes department with d and shift with s
Person(n,a,i),department(d),shift(s){}

Nurse::~Nurse(){}//destructor (empty bcs no dynamically allocated memory to delet)

//getter functions:

//reading the nurse's department
string Nurse::getDepartment() const{
    return department;}

//reading the shift
string Nurse::getShift() const{
    return shift;}

//calls  Person::displayInfo() to shows the person info and the nurse info
void Nurse::displayInfo() const{
    Person::displayInfo();cout<<"Department:"<<department<<",Shift: "<<shift<<endl;}
