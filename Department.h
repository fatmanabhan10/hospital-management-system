#ifndef DEPARTMENT_H
#define DEPARTMENT_H
#include <string>
#include "Doctor.h"    // Department has Doctor
#include "Nurse.h"    // Department had Nurses 
#include "Patient.h"   // Patient take beds in the Department
using namespace std;

class Department {
private:
  int departmentId;    //number of department
  string name;       // department name
  int totalBeds;    // how many beds the department has    
  int occupiedBeds;    //how many beds have a patient
  int doctorCount;    //how many doctors work in the dapartment
  int  nurseCount;    //how many nurses work in the department
