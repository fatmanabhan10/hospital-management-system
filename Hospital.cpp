#include "Hospital.h"
#include <iostream>
using namespace std;

//constructor: all lists start empty
Hospital::Hospital()
  : patientCount(0), departmentCount(0), recordCount(0),
    admissionCount(0), doctorCount(0), nurseCount(0) {}

//destructor: every new needs a delete
Hospital::~Hospital() {
  for (int i = 0; i < patientCount; i++)
    delete patients[i];
  for (int i = 0; i < departmentCount; i++)
    delete departments[i];
}


//---------- utility functions ----------

//finds the patient's position by id
int Hospital::patientIndex(int id) const {
  for (int i = 0; i < patientCount; i++) {
    if (patients[i]->getId() == id)
      return i;
  }
  throw HospitalException("Patient not found");
}

//finds the department's position by id
int Hospital::departmentIndex(int id) const {
  for (int i = 0; i < departmentCount; i++) {
    if (departments[i]->getDepartmentId() == id)
      return i;
  }
  throw HospitalException("Department not found");
}

//checks the date is YYYY-MM-DD
void Hospital::checkDate(string date) const {
  //10 characters and '-' in place 4 and 7
  if (date.length() != 10 || date[4] != '-' || date[7] != '-')
    throw HospitalException("Use YYYY-MM-DD for the date");

  //other characters must be digits ('0' to '9')
  for (int i = 0; i < 10; i++) {
    if (i != 4 && i != 7 && (date[i] < '0' || date[i] > '9'))
      throw HospitalException("Invalid date digits");
  }

  //char - '0' gives the digit as a number
  int year = (date[0]-'0')*1000 + (date[1]-'0')*100 + (date[2]-'0')*10 + (date[3]-'0');
  int month = (date[5]-'0')*10 + (date[6]-'0');
  int day = (date[8]-'0')*10 + (date[9]-'0');

  //days in each month
  int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  if (year < 1900 || month < 1 || month > 12)
    throw HospitalException("Invalid year or month");

  //February has 29 days in a leap year
  if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
    days[1] = 29;

  //the day must exist in that month
  if (day < 1 || day > days[month-1])
    throw HospitalException("Invalid calendar day");
}


//---------- patients ----------

void Hospital::addPatient(string name, int age, int id) {
  //checks the patient's info
  if (id <= 0 || age < 0 || age > 130 || name == "")
    throw HospitalException("Check patient Id, name, and age");

  //no duplicate IDs
  for (int i = 0; i < patientCount; i++) {
    if (patients[i]->getId() == id)
      throw HospitalException("Patient ID already exists");
  }

  if (patientCount == MAX)
    throw HospitalException("Patient list is full");

  //new creates the patient, the array keeps its address
  patients[patientCount] = new Patient(name, age, id, "pending", "not admitted");
  patientCount++;
}

//true if the ID and name match
bool Hospital::verifyPatient(int id, string name) const {
  return patients[patientIndex(id)]->verify(name);
}


//---------- departments, doctors and nurses ----------

void Hospital::addDepartment(int id, string name, int totalBeds) {
  //checks the department's info
  if (id <= 0 || totalBeds < 0 || name == "")
    throw HospitalException("Check department details");

  //no duplicate IDs
  for (int i = 0; i < departmentCount; i++) {
    if (departments[i]->getDepartmentId() == id)
      throw HospitalException("Department ID already exists");
  }

  if (departmentCount == MAX)
    throw HospitalException("Department list is full");

  departments[departmentCount] = new Department(id, name, totalBeds);
  departmentCount++;
}

//assigns a doctor to a department
void Hospital::addDoctorToDepartment(Doctor* doctor, int departmentId) {
  //pointer must not be empty
  if (doctor == NULL)
    throw HospitalException("Doctor is missing");
  int d = departmentIndex(departmentId);

  //same doctor can't be added twice
  for (int i = 0; i < doctorCount; i++) {
    if (assignedDoctors[i] == doctor)
      throw HospitalException("Doctor already assigned");
  }

  if (doctorCount == MAX)
    throw HospitalException("Doctor list is full");

  departments[d]->addDoctor(doctor);
  assignedDoctors[doctorCount] = doctor;
  doctorCount++;
}

//assigns a nurse to a department
void Hospital::addNurseToDepartment(Nurse* nurse, int departmentId) {
  if (nurse == NULL)
    throw HospitalException("Nurse is missing");
  int d = departmentIndex(departmentId);

  //same nurse can't be added twice
  for (int i = 0; i < nurseCount; i++) {
    if (assignedNurses[i] == nurse)
      throw HospitalException("Nurse already assigned");
  }

  if (nurseCount == MAX)
    throw HospitalException("Nurse list is full");

  departments[d]->addNurse(nurse);
  assignedNurses[nurseCount] = nurse;
  nurseCount++;
}


//---------- admission and discharge ----------

//admits a patient to a department
void Hospital::admitPatient(int patientId, int departmentId, string date) {
  int p = patientIndex(patientId);
  int d = departmentIndex(departmentId);
  checkDate(date);

  //patient can't be admitted twice
  for (int i = 0; i < admissionCount; i++) {
    if (admissions[i].patientId == patientId)
      throw HospitalException("Patient already admitted");
  }

  //needs a free bed
  if (!departments[d]->hasFreeBeds())
    throw HospitalException("Department is full");

  //gives the patient's address to the department
  if (!departments[d]->admitPatient(patients[p]))
    throw HospitalException("Admission was unsuccessful");

  patients[p]->setAdmissionDate(date);

  //saves patient ID + department ID
  admissions[admissionCount].patientId = patientId;
  admissions[admissionCount].departmentId = departmentId;
  admissionCount++;
}

//discharges a patient and frees the bed
void Hospital::dischargePatient(int patientId) {
  int p = patientIndex(patientId);

  //searches for the patient's admission
  for (int i = 0; i < admissionCount; i++) {
    if (admissions[i].patientId == patientId) {
      int d = departmentIndex(admissions[i].departmentId);

      if (!departments[d]->dischargePatient(patients[p]))
        throw HospitalException("Discharge was unsuccessful");

      patients[p]->setAdmissionDate("not admitted");

      //removes it: shift the rest one place left
      for (int j = i; j < admissionCount - 1; j++)
        admissions[j] = admissions[j + 1];
      admissionCount--;
      return;
    }
  }
  throw HospitalException("Patient is not currently admitted");
}


//---------- medical records ----------

//saves one medical record
void Hospital::addMedicalRecord(int patientId, int appointmentId, string date, string diagnosis, string treatment, string notes, int costBaisa) {
  int p = patientIndex(patientId);
  checkDate(date);

  //checks the record's info
  if (appointmentId <= 0 || costBaisa < 0 || diagnosis == "" || treatment == "")
    throw HospitalException("Check visit details and charge");

  //one record for each appointment
  for (int i = 0; i < recordCount; i++) {
    if (medicalRecords[i].record.getAppointmentId() == appointmentId)
      throw HospitalException("Appointment already has a record");
  }

  if (recordCount == MAX)
    throw HospitalException("Record list is full");

  //fills the record using setters
  medicalRecords[recordCount].patientId = patientId;
  medicalRecords[recordCount].record.setAppointmentId(appointmentId);
  medicalRecords[recordCount].record.setDate(date);
  medicalRecords[recordCount].record.setDiagnosis(diagnosis);
  medicalRecords[recordCount].record.setTreatment(treatment);
  medicalRecords[recordCount].record.setNotes(notes);
  medicalRecords[recordCount].record.setCostBaisa(costBaisa);
  recordCount++;

  //updates the patient's latest diagnosis
  patients[p]->setDiagnosis(diagnosis);
}

//returns a copy of one medical record
MedicalRecord Hospital::getMedicalRecord(int patientId, int appointmentId) const {
  patientIndex(patientId);   //checks the patient exists

  for (int i = 0; i < recordCount; i++) {
    if (medicalRecords[i].patientId == patientId && medicalRecords[i].record.getAppointmentId() == appointmentId)
      return medicalRecords[i].record;
  }
  throw HospitalException("Medical record not found");
}


//---------- showing the data ----------

//shows all patients
void Hospital::showPatients() const {
  if (patientCount == 0)
    cout << "No patients registered" << endl;
  for (int i = 0; i < patientCount; i++)
    patients[i]->displayInfo();
}

//shows all departments
void Hospital::showDepartments() const {
  if (departmentCount == 0)
    cout << "No departments registered" << endl;
  for (int i = 0; i < departmentCount; i++)
    departments[i]->displayInfo();
}

//shows all records of one patient
void Hospital::showMedicalRecords(int patientId) const {
  patientIndex(patientId);
  bool found = false;
  for (int i = 0; i < recordCount; i++) {
    if (medicalRecords[i].patientId == patientId) {
      medicalRecords[i].record.display();
      found = true;
    }
  }
  if (!found)
    cout << "No medical records for this patient" << endl;
}