#include "Doctor.h"
#include <iostream>
using namespace std;

//constructor: sends name, age and id to Person, and starts with 0 patients
Doctor::Doctor(string n, int a, int i, string s):Person(n, a, i), specialty(s), count(0) {}
Doctor::~Doctor(){}    //nothing to delete
//returning the specialty of the doc
string Doctor::getSpecialty() const{
  return specialty;}

//assigning a patient to the doctor
bool Doctor::assignPatient(int id) {

  //the patient is already assigned
  for(int i = 0;i<count;i++) {
    if(patientIds[i]== id)
      return false;}

  //the list is full
  if(count== 100)
    return false;

  patientIds[count++] = id;
  return true;}

//shows the person info and the doctor info
void Doctor::displayInfo() const{
  Person::displayInfo();
  cout<<"Specialty:"<<specialty<<", Patients:"<<count<<endl;}

//checking if the patient is assigned to this doctor
bool Doctor::hasPatient(int id) const{
  for(int i = 0;i<count;i++)
    if(patientIds[i]== id)
      return true;
  return false;}

