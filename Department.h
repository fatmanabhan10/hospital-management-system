#ifndef DEPARTMENT_H
#define DEPARTMENT_H
#include <string>
#include "Doctor.h"    // Department has Doctor
#include "Nurse.h"    // Department has Nurses 
#include "Patient.h"   // Patients take beds in the Department
using namespace std;

class Department {
private:
  int departmentId;    //number of department
  string name;       // department name
  int totalBeds;    // how many beds the department has    
  int occupiedBeds;    //how many beds have a patient
  int doctorCount;    //how many doctors work in the dapartment
  int  nurseCount;    //how many nurses work in the department
public:
  Department(int departmentId, string name, int totalBeds);
  ~Department();    // called automatically when the department is destroyed
  int getDepartmentId() const;
  string getName() const;
  int getTotalBeds() const;    // Getter + const( the function does not change the object)
  int getOccupiedBeds() const;
  int getAvailableBeds() const;     // free beds = total - occupied
  int getDoctorCount() const;
  int getNurseCount() const;
  void setName(string name);    //setters
  void setTotalBeds(int totalBeds);
  void addDoctor(Doctor* doctor);    // adds a doctor ( address of the real doctor , not a copy)
  void addNurse(Nurse* nurse);    // adds a nurse ( the real nurse not a copy)
  bool admitPatient(Patient* patient);    // gives the patient a bed if there is a free bed
  bool dischargePatient(Patient* patient);    // the patient leaves so one bed become free
  bool hasFreeBeds() const;    //return true 1 if there is at least one free bed
  void displayInfo() const;    //shows the department info
};
#endif
