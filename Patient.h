#ifndef PATIENT_H
#define PATIENT_H
#include "Person.h"
#include <string>
using namespace std;

// Inheritance: Patient is a Person, so it reuses name, age and id.
// the patient adds its own data
class Patient : public Person {
private:
    string diagnosis;
    string admissionDate;
public:
    // Calls the Person constructor for the shared data
    Patient(string name, int age, int id,
            string diagnosis, string admissionDate);
    ~Patient();

    string getDiagnosis() const;
    string getAdmissionDate() const;
    void setDiagnosis(string diagnosiss);
    void setAdmisiionDate(string date);

    // Checks if an existing patient's name matches (used at registration)
    bool verify(string name) const;

    // Polymorphism: overrides Person::displayInfo to also show patient data
    void displayInfo() const override;
};
#endif