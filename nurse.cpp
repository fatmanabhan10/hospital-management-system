#include "nurse.h"
#include <iostream>
using namespace std;
nurse::nurse(string n,int a,int i,string d,string s):
Person(n,a,i),department(d),shift(s){}
string Nurse::getDepartment() const{
    return department;}
string Nurse::getShift() const{
    return shift;}
void Nurse::displayInfo() const{
    Person::displayInfo();cout<<"Department:"<<department<<",Shift: "<<shift<<endl;}
