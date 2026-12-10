#include "Person.h"
#include <iostream>
using namespace std;

Person::Person(string name, int age, int id) {
    this->name = name;
    this->age = age;
    this->id = id;
}

Person::~Person() {}

string Person::getName() const { return name; }
int Person::getAge() const { return age; }
int Person::getId() const { return id; }

void Person::displayInfo() const {
    cout << "ID: " << id << ", Name: " << name
         << ", Age: " << age << endl;
}