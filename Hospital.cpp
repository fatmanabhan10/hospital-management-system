//setup and ID searches

#include "Hospital.h"
#include<iostream>
#include<cctype>
using namespace std;

//the vectors strat empty automatically
Hospital::Hospital() {}
Hospital::~Hospital() {}

//searches for the patient's id and returns its position
int Hospital::patientIndex(int id) const{
  for (size_t i=0; i < patients.size(); i++){
    if (patients[i].getId()==id)
      return static_cast<int>(i);
  }
  throw HospitalException("Patient not found");
}

//searches for the department's id and returns its position
int Hospital::departmentIndex(int id) const{
  for (size_t i=0; i < departments.size(); i++){
    if (departments[i].getDepartmentId()==id)
      return static_cast<int>(i);
  }
  throw HospitalException("Department not found");
}


//validating dates

void Hospital::checkDate(string date) const {
  //checks that the date follows YYYY-MM-DD
  if (date.size() != 10 || date[4] != '-'|| date[7] != '-')
    throw HospitalException("Use YYYY-MM-DD for the date");

  //checks that all characters except the hyphens are digits
  for (size_t i=0; i < date.size(); i++){
    if (i != 4 && i != 7 && !isdigit(static_cast<unsigned char>(date[i]))) 
      throw HospitalException("Invalid date digits");  
  }

  //separates the year, month and day
  int year = stoi(date.substr(0,4));
  int month = stoi(date.substr(5,2));
  int day = stoi(date.substr(8,2));

  //stores the number of days in each month
  int days[]= {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  if (year<1900 || month < 1 || month > 12)
    throw HospitalException("Invalid year or month"); 

  //February has 29 days in a leap year
  if (year % 400 == 0 || (year%4 == 0 && year%100 != 0))
    days[1] = 29;

  //checks whether the day exicts in that month
  if (day < 1 || day > days[month-1])
    throw HospitalException("Invalid calender day");
}


//patient registration

void Hospital::addPatient(string name, int age, int id){

  //checks the patient's information
  if (id <= 0 || age < 0 || age>130 || name.find_first_not_of(" \t\r\n")==string::npos)
    throw HospitalException("Check patient Id, name, and age");

  //prevents duplicate patient IDs
  for (size_t i=0; i < patients.size(); i++){
    if (patients[i].getId()==id)
      throw HospitalException("Patient ID already exists");
  }

  //adds the new patient to the vector
  patients.push_back(Patient(name, age, id));
}
//check wether the patient's ID and name match
bool Hospital::verifyPatient(int id, string name) const {
  return patients[patientIndex(id)].verify(name);
}


//departments and doctors

void Hospital::addDepartment(int id, string name, int totalBeds){

  //checks the department's information
  if (id <= 0 || totalBeds < 0 || name.find_first_not_of(" \t\r\n")==string::npos)
    throw HospitalException("Check department details");

  //prevents duplicate department IDs
  for (size_t i=0; i < departments.size(); i++){
    if (departments[i].getDepartmentId()==id)
      throw HospitalException("Department ID already exists");
  }

  //adds the new department to the vector
  department.push_back(Departments(id, name, totalBeds));
}
//assign doctor to a department
void Hospital::addDoctorToDepartment(Doctor* doctor, int departmentId) {
  //checks that the doctor pointer is not empty
  if (doctor==nullptr)
    throw HospitalException("Doctor is missing");
  int d = departmentIndex(departmentId);

  //prevents assigning the same doctor twice
  for (size_t i=0; i < assignedDoctors.size(); i++){
    if (assignedDoctors[i] == doctor)
      throw HospitalException("Doctor already assigned");  
  }
  departments[d].addDoctor(doctor);
  assignedDoctors.push_back(doctor);
}


//Nurses and admission

//assign a nurse to a department
void Hospital::addNurseToDepartment(Nurse* nurse, int departmentId) {
  
  //checks that the nurse pointer is not empty
  if (nurse==nullptr)
    throw HospitalException("Nurse is missing");
  int d = departmentIndex(departmentId);

  //prevents assigning the same nurse twice
  for (size_t i=0; i < assignedNurses.size(); i++){
    if (assignedNurses[i] == nurse)
      throw HospitalException("Nurse already assigned");  
  }
  departments[d].addNurse(nurse);
  assignedNurses.push_back(nurse);
}


//admits patient to a department
void Hospital::admitPatient(int patientId, int departmentId, string date){
  
  //finds the patient and department
  int p = patientIndex(patientId);
  int d = departmentIndex(departmentId);

  checkDate(date);

  //check wether the patient already admitted
  for(size_t i=0; i < admissions.size(); i++){
    if (admissions[i].patientId==patientId)
      throw HospitalException("Patient already admitted");
  }
  //check wether there is an available bed
  if (!departments[d].hasFreeBeds())
    throw HospitalException("Department is full"); 

  //passes the patient's address to the department 
  if (!departments[d].admitPatient(&patients[p]))
    throw HospitalException("Admission was unsuccessful");

  //updates the patient's admission date
  patients[p].setAdmissionDate(date);

  //stores the patient's ID and the department ID
    Admission admission = {patientId, departmentId};
  admissions.push_back(admission);
}


//discharging a patient

void Hospital::dischargePatient(int patientId){
  int p = patientIndex(patientId);

  //searches for the patient's current admission
  for (size_t i=0; i < admissions.size(); i++){
    if (admissions[i].patientId == patientId) {
       int d = departmentIndex(admissions[i].departmentId);

      //discharges the patient and frees the bed
     if (!departments[d].dischargePatient(&patients[p]))
        throw HospitalException("Discharge was unsuccessful");

      //resets the patient's admission status
      patients[p].setAdmissionDate("not admitted");

      //removes the admission from the vector
      admissions.erase(admissions.begin() + i);
      return;
    }
  }
  throw HospitalException("Patient is not currently admitted");
}


//saving one medical record

void Hospital::addMedicalRecord(int patientId, int appointmentId, string date, string diagnosis, string treatment, string notes, int costBaisa){

  //finds the patient and checks the date
  int p = patientIndex(patientId);
  checkDate(date);

  //checks the medical record's information
  if (appointmentId <= 0 || costBaisa < 0 || costBaisa > 1000000000 || diagnosis.find_first_not_of("\t\r\n")==string::npos || treatment.find_first_not_of(" \t\r\n")==string::npos)
    throw HospitalException("Check visit details and charge");

  //prevents creating two records for the same appointment
  for (size_t i=0; i < medicalRecords.size(); i++){
    if (medicalRecords[i].record.getAppointmentId() == appointmentId)
      throw HospitalException("Appointment already has a record");
  }
  
//creates a medical record and fill it using setters
  MedicalRecord record;
  record.setAppointmentId(appointmentId);
  record.setDate(date);
  record.setDiagnosis(diagnosis);
  record.setTreatment(treatment);
  record.setNotes(notes);
  record.setCostBaisa(costBaisa);

//connects the patient's ID to the medical record
  PatientRecord entry = {patientId, record};
  medicalRecords.push_back(entry);
//update the patient's latest diagnosis
  patients[p].setDiagnosis(diagnosis);
}


//Retrieving a medical record
const MedicalRecord & Hospital::getMedicalRecord(int patientId, int appointmentId) const {

  //checks that the patientb exists
  patientIndex(patientId);

  //searches for a record matching both IDs
  for (size_t i=0; i < medicalRecords.size(); i++){
    if (medicalRecords[i].patientId == patientId && medicalRecords[i].record.getAppointmentId()==appointmentId)
      return medicalRecords[i].record;
  }
  throw HospitalException("Medical record not found");
}


//showing the stored data

//display all the registered patients
void Hospital::showPatients() const {
  if (patients.empty())
    cout << "No patients registered\n";
  for (size_t i=0; i < patients.size(); i++)
    patients[i].displayInfo();
}

//display all departments
void Hospital::showDepartments() const {
  if (departments.empty())
    cout << "No departments registered\n";
  for (size_t i=0; i < departments.size(); i++)
    departments[i].displayInfo();
}

//display all medical records belonging to one patient
void Hospital::showMedicalRecords(int patientId) const {
  patientIndex(patientId);
  bool found = false;
  for (size_t i=0; i < medicalRecords.size(); i++){
    if (medicalRecords[i].patientId == patientId) {
      medicalRecords[i].record.display();
      found = true;
    }
  }
    if (!found)
      cout << "No medical records for this patient\n";
}








