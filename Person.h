#ifndef PERSON_H
#define PERSON_H
#include <string>
using namespace std;
class Person {
private:
    string name;
    int age;
    int id;
public:
    Person(string name, int age, int id);
    virtual ~Person();
    string getName() const;
    int getAge() const;
    int getId() const;
    virtual void displayInfo() const;
};
#endif