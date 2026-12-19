#include "Person.h"
#include <iostream>
using namespace std;

// Constructor: sets the basic data using an initializer list
Person::Person(string name, int age, int id)
    : name(name), age(age), id(id) {}

Person::~Person() {}// Destructor runs automatically when the object is deleted
// it is empty because Person does not use new
string Person::getName() const { return name; }
int Person::getAge() const { return age; }
int Person::getId() const { return id; }

// Prints the common information of any person
void Person::displayInfo() const {
    cout << "ID: " << id << ", Name: " << name
         << ", Age: " << age << endl;
}