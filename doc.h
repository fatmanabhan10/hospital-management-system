#ifndef DOCTOR_H
#define "person.h"
  class doctor :
public person{//the dic inherits from person to get id 

private:
string specialty ;
int patientIds[100],count;//array to stor patient ids

public:
doc(string name,int age,int id,string specialty);
string getspecialty () const;//present the doc specality 
bool assignpatient(int id);//assigning the patient to the doctor
bool haspatient(int id) const;//CHECKING if the patient is assigned to this doctor
void displayinfo() const override;
};
#endif



  
