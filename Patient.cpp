#include "Patient.h"
#include <iostream>
using namespace std;
Patient::Patient(string name, int age, int id,
                 string diagnosis, string admissionDate)
    : Person(name, age, id) {
    this->diagnosis = diagnosis;
    this->admissionDate = admissionDate;
}

Patient::~Patient() {}

string Patient::getDiagnosis() const { return diagnosis; }
string Patient::getAdmissionDate() const { return admissionDate; }
void Patient::setDiagnosis(string diagnosis) { this->diagnosis = diagnosis; }

bool Patient::verify(string name) const {
    return getName() == name;
}
void Patient::displayInfo() const {
    cout << "Patient ID: " << getId()
         << ", Name: " << getName()
         << ", Age: " << getAge()
         << ", Diagnosis: " << diagnosis
         << ", Admitted: " << admissionDate << endl;
}