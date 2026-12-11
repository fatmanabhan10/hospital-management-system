#include "Department.h"
#include <iostream>

Department::Department(int departmentId, string name, int totalBeds)
  :departmentId(departmentId), name(name), totalBeds(totalBeds),
   occupiedBeds(0), doctorCount(0), nurseCount(0) {}
Department::~Department(){}    //nothind to delete 
int Department::getDepartmentId() const{ return departmentId;}
string Deparment::getName() const { return name;}
int Department::getTotalBeds() const { return totalBeds;}
int Department::getOccupiedBeds() const { return occupiedBeds;}
int Department::getDoctorCount() const { return doctorCount;}
int Department::getNurseCount() const { return nurseCount;}
int Department::getAvailableBeds() const {
  return totalBeds - occupiedBeds; }   // free beds = total-occupied
void Department::setName(string n ){
  name=n;    // set a new name
}
void Department::setTotalBeds(int beds){
  if(beds>= occupiedBeds)
    totalBeds = beds;
  else
    cout<<" Beds cannot be less than the patient inside."<<endl;
}
void Department::addDoctor(Doctor* doctor){
  doctorCount++;
  cout<<"Doctor "<<doctor->getName()
      <<" added to "<< name<<"."<<endl;
}
void Department::addNurse(Nurse* nurse){
  nurseCount++;
  cout<<"Nurse"<<nurse->getName()
    <<" added to "<<name<<"."<<endl;
}

bool Department::admitPatient(Patient* patient){
  if(!hasFreeBeds()){
    cout<<"No free beds in "<<name<<" for "
      <<patient->getName()<<"."<<endl;
    return false;
  }
  occupiedBeds++;
  cout<<"Patient "<<patient->getName()
    <<" got a bed in "<<name<<"."<<endl;
  return true;
}
bool Department::dischargePatient(Patient*patient){
  if(occupiedBeds==0){
    cout<<"there are no patient in "<<name<<"."<<endl;
    return false;
  }
  occupiedBeds--;
  cout<<"patient "<<patient->getName()
    <<" left "<<name<<"."<<endl;
  return true;
}
bool Department::hasFreeBeds() const{
  return occupiedBeds<totalBeds;
}
void Department::displayInfo() const{
  cout<<"Department ID:"<<departmentId<<" ,Name; "<< name<<endl;
  cout<<"Doctors:"<<doctorCount<<",Nurses:"<<nurseCount<<endl;
  cout<<"Total beds:"<<totalBeds
      <<"occupied:" << occupiedBeds
      <<",Available:"<<getAvailableBeds() <<endl;

  if(hasFreeBeds())
    cout<<"Beds are enough."<<endl;
  else
    cout<<"Beds are NOT enough, the department is full."<<endl;
}
