#ifndef HOSPITAL_H
#define HOSPITAL_H
#include<string>
#include "Patient.h"
#include "Doctor.h"
#include "Nurse.h"
#include "Department.h"
#include "MedicalRecord.h"
#include "HospitalException.h"
using namespace std;

const int MAX=100;

struct PatientRecord{
  int patientId;
  MedicalRecord record;
};

struct Admission {
  int patientId;
  int departmentId;
};

class Hospital {
  private:
    Patient* patients[MAX];
    int patientCount;
    Department*departments[MAX];
    int departmentCount;
    PatientRecord medicalRecords[MAX];
    int recordCount;
    Admission admissions[MAX];
    int admissionCount;
    Doctor* assignedDoctors[MAX];
    int doctorCount;
    Nurse* assignedNurses[MAX];
    int nurseCount;
    int patientIndex(int id) const;
    int departmentIndex(int id) const;
    void checkDate(string date) const;

public:
  Hospital();
  ~Hospital();
  void addPatient(string name, int age,int id);
  bool verifyPatient(int id, string name) const;
  void addDepartment(int id, string name, int totalBeds);
  void addDoctorToDepartment(Doctor* doctor, int departmentId);
  void addNurseToDepartment(Nurse* nurse, int departmentId);
  void dischargePatient(int patientId);
  void admitPatient( int patientId, int departmentId, string date);
  void addMedicalRecord(int patientId, int appointmentId, string date, string diagnosis, string treatment, string notes, int costBaisa);
  MedicalRecord getMedicalRecord(int patientId, int appointmentId) const;
  void showPatients() const;
  void showDepartments () const;
  void showMedicalRecords(int patientId) const;
};
#endif


