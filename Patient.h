#ifndef PATIENT_H
#define PATIENT_H
#include "Person.h"
#include <string>
using namespace std;
class Patient : public Person {
private:
    string diagnosis;
    string admissionDate;
public:
    Patient(string name, int age, int id,
            string diagnosis, string admissionDate);
    ~Patient();
    string getDiagnosis() const;
    string getAdmissionDate() const;
    void setDiagnosis(string diagnosis);
    bool verify(string name) const;
    void displayInfo() const override;
};
#endif