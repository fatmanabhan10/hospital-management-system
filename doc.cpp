#include "Doctor.h"
#include <iostream>
using namespace std;
Doc:://the doc info
Doc(string n,int a,int i,string s):Person(n,a,i),specialty(s),count(0){}

string Doc::getSpecialty() const{
  return specialty;}//returning the specialty of the doc

bool Doc::assignPatient(int id){
  for(int i=0;i<count;i++){
    if(patientIds[i]==id)
    return false;}

    if(count==100) 
    return false; 

    patientIds[count++]=id;
    return true;}
    
void Doc::
displayInfo() const{
  Person::displayInfo();cout<<"Specialty:"<<specialty<<", Patients:"<<count<<endl;}

bool Doc::
haspatient(int id) const{
  for(int i=0;i<count;i++)
    if(patientIds[i]==id)return true;return false;}
