#ifndef HOSPITAL_H
#define HOSPITAL_H
#include<vector>
#include<string>
#include "Patient.h"
#include "Doctor.h"
#include "Nurse.h"
#include "Department.h"
#include "MedicalRecord.h"
#include "HospitalException.h"
using namespace std;

//connects a patient's id to their medical record for one visit
struct PatientRecord{
  int patientId;
  MedicalRecord record;
};

//stores the patient's id and the department they are admitted to
struct Admission{
  int patientId;
  int departmentId;
};

class Hospital{
  private:
    vector<Patient> patients;
    vector<Department> departments;
    vector<PatientRecord> medicalRecords;
    vector<Admission> admissions;

    //stores the addresses of existing doctors and nurses without owning them
    vector<Doctor*> assignedDoctors;    
    vector<Nurse*> assignedNurses;      
    int patientIndex(int id) const;       //finds the patient's position by ID
    int departmentIndex(int id) const;    //finds the department's position by ID
    void checkDate(string date) const;   //checks that the date is valid (YYYY-MM-DD)

  public:
    Hospital();
    ~Hospital();
    void addPatient(string name, int age, int id);
    bool verifyPatient(int id, string name) const;
    void addDepartment(int id, string name, int totalBeds);
    void addDoctorToDepartment(Doctor* doctor, int departmentId);
    void addNurseToDepartment(Nurse* nurse, int departmentId);
    void admitPatient(int patientId, int departmentId, string date);
    void dischargePatient(int patientId);
    void addMedicalRecord (int patientId, int appointmentId, string date, string diagnosis, string treatment, string notes, int costBaisa);
    const MedicalRecord & getMedicalRecord (int patientId, int appointmentId) const;
    void showPatients() const;
    void showDepartments() const;
    void showMedicalRecords(int patientId) const;
};
#endif
