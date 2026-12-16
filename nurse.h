#ifndef NURSEH//if not defined we define
#define NURSEH
#include <string>
using namespace std;
#include "person.h"//bcs the class nurse inherits from Person
class nurse:
public person{
    private:
    string dep,shift;//privite bcs we cant accuss this info from outside the class//cant change the department or the shift bcs its privite
    public:
    nurse(string name,int age,int id,string dep,string shift);//
    string getdep()const; //creting a function with dep//reading the nurses department 
    string getshift() const;//reding the shift 
    void displayinfo()const override;//function displayinfo is overriding a virtual func iherited from person//override also bcs the nurse might display name,age,id,dep,shift while person just name,age,id 
};
#endif



