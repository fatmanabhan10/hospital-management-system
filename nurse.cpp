#include "nurse.h"//bcs it contain class nurse 
#include <iostream>
using namespace std;
nurse::nurse(string n,int a,int i,string d,string s)://storing the values in the constructor of the nurse calss(the first one)
Person(n,a,i),department(d),shift(s){}//the nurse inherits from person(name,age,id)and initialize both attributes department with d and shift with s
string Nurse::getDepartment() const{
    return department;}
string Nurse::getShift() const{
    return shift;}
void Nurse::displayInfo() const{
    Person::displayInfo();cout<<"Department:"<<department<<",Shift: "<<shift<<endl;}
