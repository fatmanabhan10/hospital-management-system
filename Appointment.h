#ifndef APPOINTMENT_H // stops this file from being included twice 
#define APPOINTMENT_H

#include <string>
#include "Patient.h" // appointment needs a patient
#include "Doctor.h"  // appointment needs a doctor 
using namespace std;

// Appointment links a patient , a doctor and a date 
// composition : an appintment has a patient and a doctor 

class Appointment {
private:
      // private data (encapsulation)
    int id;              // appointment number
    Patient* patient;    // pointer to the patient 
    Doctor* doctor;      // pointer to the doctor 
    string date;         // appointment data 
    string status;       // scheduled or cancelled 

public:
// constructor and destructor
    Appointment(int id, Patient* patient, Doctor* doctor, string date);
    ~Appointment();

// getters : return the private data

    int getId() const;
    Patient* getPatient() const;
    Doctor* getDoctor() const;
    string getDate() const;
    string getStatus() const;

// setter : changes the data 
    void setDate(string date);

    void book();                 // books the appointment
    void cancel();               // cancels the appointment
    void displayInfo() const;    // prints the appointment info 

 // operator overloading: checks if two appointments are the same 
    bool operator== (const Appointment& other) const;
};

#endif
