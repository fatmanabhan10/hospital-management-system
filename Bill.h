#ifndef BILL_H   // stops this file from being included twice
#define BILL_H

#include <string>
#include "Patient.h"         // bill is linked to a patient
#include "Appointment.h"     // bill is linked to an appointment
using namespace std;

// Bill stores the treatment type, the cost and the payment status
class Bill {
private:
// private data (encapsulation)
    int id;                     // bill number 
    Patient* patient;           // pointer to the patient who pays
    Appointment* appointment;   // pointer to the appointment of this bill
    string treatmentType;       // e.g. Consultation, Laboratory, Medicine
    double cost;                // cost of the treatment
    bool paid;                  // cost of the treatment

public:
// constructor and destructor
    Bill(int id, Patient* patient, Appointment* appointment, string treatmentType, double cost);
    ~Bill();

 // getters: return the private data
    int getId() const;
    string getTreatmentType() const;
    double getCost() const;
    bool isPaid() const;

  // setter: changes the cost
    void setCost(double cost);

    void pay(double amount);       // setter: changes the cost
    void printReceipt() const;     // setter: changes the cost

// operator overloading: adds two bills together
    Bill operator+(const Bill& other) const;
};

#endif
