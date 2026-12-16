#include "Person.h"
#include <iostream>

using namespace std;
//Constructor: sets the basic data using an initializer list
Person::person(string name, int age, int id)
    : name(name), age(age), id(id) {}
Person::~person() {}//run when onject is destroyed
string person::getName() const { return name; }
int person::getAge()const{return age;}
int person::getId()const{return id;}
//Prints the common information of any person
void Person::displayInfo() const {
    cout<<"ID: "<<id<<",Name:"<< name<<" ,Age:"<<age<<endl;
}
