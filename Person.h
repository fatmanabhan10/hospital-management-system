#ifndef PERSON_H
#define PERSON_H
#include <string>
using namespace std;

// Base class for all people in the hospital (Patient, Doctor, Nurse).
// Stores the common data shared by all of them.
class Person {
private:
    // Encapsulation: data is private, accessed only through getters
    string name;
    int age;
    int id;
public:
    Person(string name, int age, int id);

    // Virtual destructor: makes sure derived objects are deleted correctly
    virtual ~Person();

    string getName() const;
    int getAge() const;
    int getId() const;

    // Virtual: derived classes override it to show their own details (polymorphism)
    virtual void displayInfo() const;
};
#endif