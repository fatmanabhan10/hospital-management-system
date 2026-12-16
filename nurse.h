#ifndef NURSEH//if not defined we define
#define NURSEH
#include "person.h"//bcs the class nurse inherits from Person
class nurse:
public person{
    private:
    string dep,shift;//privite bcs we cant accuss this info from outside the class
    public:
    nurse(string name,int age,int id,string dep,string shift);
    string dep()const;
    string getshift() const;
    void displayinfo()const override;
};
#endif



