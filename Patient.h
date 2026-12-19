#ifndef PATIENT_H
#define PATIENT_H

#include "Person.h"
#include <string>
using namespace std;

//A patient in the hospital.
//Inheritance: Patient is a Person, so it reuses name,age and id.
class Patient : 
public Person {
private:
    string diagnosis;
    string admissionDate;
public:
//Calls the Person constructor for the shared data
//the diagnosis is unknown untill the doc exminis the patient 
//not every patient is admited 
    Patient(string name, int age, int id, string diagnosis="pending",string admissionDate="not admitted");
    ~Patient();
//return the patient's diagnosis and admission date
    string getDiagnosis() const;
    string getAdmissionDate() const;


    void setDiagnosis(string diagnosis);
    void setAdmissionDate(string admissionDate);
    //checks if an existing patient name matches (used at registration)
    bool verify(string name) const;

    //polymorphism:overrides Person:displayInfo to also show patient data
    void displayInfo() const override;
};
#endif
