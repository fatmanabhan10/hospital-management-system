#ifndef DOCTOR_H
#define DOCTOR_H
#include <string>
#include "Person.h"
using namespace std;

class Doctor : public Person {  //the doc inherits from person to get name, age and id

private:
  string specialty;
  int patientIds[100], count;   //array to store patient ids

public:

  Doctor(string name, int age, int id, string specialty);
  ~Doctor();
  string getSpecialty() const;        //present the doc specialty
  bool assignPatient(int id);        //assigning the patient to the doctor
  bool hasPatient(int id) const;     //checking if the patient is assigned to this doctor
  void displayInfo() const override; //overrides Person::displayInfo
};
#endif




  
