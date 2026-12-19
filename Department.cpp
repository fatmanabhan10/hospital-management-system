#include "Department.h"    //include the department class
#include <iostream>    // to use cout 
using namespace std;    // instead of std::cout
Department::Department(int departmentId, string name, int totalBeds)    // runs when a department is created
  :departmentId(departmentId), name(name), totalBeds(totalBeds),    //save id, name and beds
   occupiedBeds(0), doctorCount(0), nurseCount(0) {} // start with 0 patient , doctor and nurses
Department::~Department(){}    //nothing to delete , empty: doctors , nurses...
int Department::getDepartmentId() const{ return departmentId;}
string Department::getName() const { return name;}
int Department::getTotalBeds() const { return totalBeds;}
int Department::getOccupiedBeds() const { return occupiedBeds;}
int Department::getDoctorCount() const { return doctorCount;}
int Department::getNurseCount() const { return nurseCount;}
int Department::getAvailableBeds() const {    //return teh number of free beds
  return totalBeds - occupiedBeds; }   // free beds =total-occupied
void Department::setName(string n ){    //change the department name
  name=n;    // set a new name
}
void Department::setTotalBeds(int beds){    //change the number of beds  
  if(beds>= occupiedBeds)    //if the new nuber is not less than the patient inside
    totalBeds = beds;    //save the new number of beds
  else    // if it is less 
    cout<<" Beds cannot be less than the patient inside."<<endl;    // show an erorr message
}
void Department::addDoctor(Doctor* doctor){    //adds a doctor ( pointer to the real doctor)
  doctorCount++;    // number of doctor +1
  cout<<"Doctor "<<doctor->getName()    //print the doctor name 
      <<" added to "<< name<<"."<<endl;    //print the department name
}
void Department::addNurse(Nurse* nurse){
  nurseCount++;
  cout<<"Nurse "<<nurse->getName()
    <<" added to "<<name<<"."<<endl;
}

bool Department::admitPatient(Patient* patient){    //gives a patient a bed 
  if(!hasFreeBeds()){    //if there is no free beds
    cout<<"No free beds in "<<name<<" for "    //print that there is no beds
      <<patient->getName()<<"."<<endl;    // print the patient name
    return false;    //the patient did not get a bed
  }
  occupiedBeds++;    //one more bed
  cout<<"Patient "<<patient->getName()    // print the patient name
    <<" got a bed in "<<name<<"."<<endl;    //print the department name
  return true;    //the patient 
}
bool Department::dischargePatient(Patient*patient){    //the patient leaves the dapartment
  if(occupiedBeds==0){    //if there are no patients 
    cout<<"there are no patient in "<<name<<"."<<endl;    //print a message
    return false;    //nobody can leave
  }
  occupiedBeds--;    //one bed becomes free
  cout<<"patient "<<patient->getName()    //print the patient name
    <<" left "<<name<<"."<<endl;    //print the department name
  return true;    //the patient left
}
bool Department::hasFreeBeds() const{    //cheks if there is a free beds
  return occupiedBeds<totalBeds;    // true if occupied beds are less than all beds
}
void Department::displayInfo() const{    //print all department name
  cout<<"Department ID:"<<departmentId<<" ,Name: "<< name<<endl;
  cout<<"Doctors:"<<doctorCount<<",Nurses:"<<nurseCount<<endl;
  cout<<"Total beds:"<<totalBeds
      <<", occupied:" << occupiedBeds
      <<",Available:"<<getAvailableBeds() <<endl;

  if(hasFreeBeds())    // if there is a free beds
    cout<<"Beds are enough."<<endl;    //print that beds are enough
  else    //is there is no free beds
    cout<<"Beds are NOT enough, the department is full."<<endl;    //print that it is full
}
