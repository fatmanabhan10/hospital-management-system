#include "Patient.h"
#include <iostream>
using namespace std;

// Person(name, age, id) initializes the inherited part of the object
Patient::Patient(string name, int age, int id,
                 string diagnosis, string admissionDate)
    : Person(name, age, id),
      diagnosis(diagnosis),
      admissionDate(admissionDate) {}

Patient::~Patient() {}  // destructor: nothing to delete

// getters
string Patient::getDiagnosis() const { return diagnosis; }
string Patient::getAdmissionDate() const { return admissionDate; }

// setters
void Patient::setDiagnosis(string diagnosis) { this->diagnosis = diagnosis; }
void Patient::setAdmissionDate(string admissionDate) { this->admissionDate = admissionDate; }

// Returns true(1) or false(0) if the given name matches this patient's name
bool Patient::verify(string name) const {
    return getName() == name;
}
// Shows all patient information (overrides the Person version)
void Patient::displayInfo() const {
    cout << "Patient ID: " << getId()
         << ", Name: " << getName()
         << ", Age: " << getAge()
         << ", Diagnosis: " << diagnosis
         << ", Admitted: " << admissionDate << endl;
}
