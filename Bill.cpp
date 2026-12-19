#include <iostream>             // to use cout
#include "Bill.h"               // the Bill class
#include "HospitalException.h"  // our custom error class
using namespace std;

// constructor: saves the data using an initializer list
// every new bill starts as not paid
Bill::Bill(int id, Patient* patient, Appointment* appointment, string treatmentType, double cost)
    : id(id), patient(patient), appointment(appointment),
      treatmentType(treatmentType), cost(cost), paid(false) {

      // cost can't be less than 0
    if (cost < 0)
        throw HospitalException("Cost cannot be negative");
}

// destructor: empty because patient and appointment belong to the hospital
Bill::~Bill() {}

// getters
int Bill::getId() const { return id; }
string Bill::getTreatmentType() const { return treatmentType; }
double Bill::getCost() const { return cost; }
bool Bill::isPaid() const { return paid; }

// setter: changes the cost if it is not negative
void Bill::setCost(double cost) {
    if (cost < 0)
        throw HospitalException("Cost cannot be negative");
    this->cost = cost;
}

// pays the bill (exception handling for invalid payment)
void Bill::pay(double amount) {
  // can't pay the same bill twice
    if (paid)
        throw HospitalException("Bill is already paid");
   // the amount must be equal to the cost
    if (amount != cost)
        throw HospitalException("Invalid payment amount");
    paid = true;
    cout << "Payment done" << endl;
}

// prints the receipt
void Bill::printReceipt() const {
    cout << "----- Receipt -----" << endl;
    cout << "Bill ID: " << id << endl;
    cout << "Patient: " << patient->getName() << endl;
    cout << "Appointment ID: " << appointment->getId() << endl;
    cout << "Treatment: " << treatmentType << endl;
    cout << "Cost: " << cost << endl;
    if (paid)
        cout << "Status: Paid" << endl;
    else
        cout << "Status: Not paid" << endl;
}
// operator overloading: adds two bills and returns a new bill
// example: 20 + 15 + 10 = 45
Bill Bill::operator+(const Bill& other) const {
    return Bill(id, patient, appointment, "Total", cost + other.cost);
}
