// ===================== Bill.cpp =====================
// This class stores the patient ID, the cost, and if the bill is paid.
// Concepts: encapsulation, constructor, destructor, getters,
//           exception handling, operator overloading (+)

#include <iostream>             // to use cout
#include "Bill.h"               // the Bill class
#include "HospitalException.h"  // our custom error class
using namespace std;

// ---------- CONSTRUCTOR ----------
// Runs automatically when we create a bill, example: Bill b1(1, 20);
Bill::Bill(int id,double cost) : patientid(id),cost(cost), paid(false) {  // initializer list: saves ID and cost, every new bill starts as not paid

     // check: the cost cannot be less than 0
    if (cost<0)
        throw HospitalException("Cost cannot be negative");// if it is negative: send an error, the bill is not created
}
// destructor: empty because patient and appointment belong to the hospital
// empty: we did not use new, so there is nothing to delete
Bill::~Bill() {}

// ---------- GETTERS ----------
// The data is private (encapsulation), so we read it with getters.
// const = the function does not change the object.
int Bill::getpatientid() const {    // getter for the patient ID
    return patientid; }
double Bill::getCost() const {     // getter for the cost, double = decimal number
    return cost; }
bool Bill::isPaid() const {        // asks: is the bill paid?
    return paid; }                 // true = paid, false = not paid



// pays the bill (exception handling for invalid payment)
void Bill::pay(double amount) {      // amount = the money the patient gives
  
    if (paid){                       // check 1: is the bill already paid?
                                     // can't pay the same bill twice
        throw HospitalException("Bill is already paid");}   // yes: send an error, we can't pay twice
   // the amount must be equal to the cost
    if (amount != cost){       // check 2: is the amount different from the cost?
        throw HospitalException("Invalid payment amount");} // yes: send an error, it must be the exact cost
    paid = true;         // both checks passed: the bill is now paid
    cout << "Payment done" << endl; // prints a success message
}
// operator overloading: adds two bills and returns a new bill
// example: 20 + 15 + 10 = 45
Bill Bill::operator+(const Bill& other) const { // first Bill = return type, second Bill:: = the class
    if (patientid!=other.patientid){ // check: do the bills belong to different patients?
        throw HospitalException("Different patients");} // yes: send an error, we can't add them
    //the combined cost new bill 
    return Bill(patientid,cost + other.cost); // returns a NEW bill: same patient, total cost (b1 and b2 don't change)

}
//display;
void Bill::displayInfo() const{  // const: it only prints, it changes nothing
    cout << "Patient "<<patientid<<", Cost:"<<cost<<" OMR, "; // prints the ID and the cost, no endl so we stay on the same line
      if ( paid)                   // if paid is true
            cout <<"paid"<<endl;  // prints paid
      else                        // if paid is false
            cout<<"Unpaid"<<endl;  // prints Unpaid
}
