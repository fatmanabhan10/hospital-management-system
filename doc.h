#ifndef DOCTOR_H
#define "person.h"
  class doctor :
public person{

private:
string specialty ;
int patientIds[100],count;

public:
doc(string name,int age,int id,string specialty);
string getspecialty () const;
bool assignpatient(int id);
bool haspatient(int id) const;
void displayinfo() const override;
};
#endif



  
