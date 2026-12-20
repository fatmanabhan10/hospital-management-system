#include <iostream>             // to use cout
#include "Bill.h"               // the Bill class
#include "HospitalException.h"  // our custom error class
using namespace std;

// constructor: saves the data using an initializer list
// every new bill starts as not paid
Bill::Bill(int id,double cost) : patientid(id),cost(cost), paid(false) {

      // cost can't be less than 0
    if (cost<0)
        throw HospitalException("Cost cannot be negative");
}
// destructor: empty because patient and appointment belong to the hospital
Bill::~Bill() {}

// getters
int Bill::getpatientid() const {
    return patientid; }
double Bill::getCost() const {
    return cost; }
bool Bill::isPaid() const {
    return paid; }



// pays the bill (exception handling for invalid payment)
void Bill::pay(double amount) {
  // can't pay the same bill twice
    if (paid){
        throw HospitalException("Bill is already paid");}
   // the amount must be equal to the cost
    if (amount != cost){
        throw HospitalException("Invalid payment amount");}
    paid = true;
    cout << "Payment done" << endl;
}
// operator overloading: adds two bills and returns a new bill
// example: 20 + 15 + 10 = 45
Bill Bill::operator+(const Bill& other) const {
    if (patientid!=other.patientid){
        throw HospitalException("Different patients");}
    //the combined cost new bill 
    return Bill(patientid,cost + other.cost);
}
//display;
void Bill::displayInfo() const{
    cout << "Patient "<<patientid<<", Cost:"<<cost<<" OMR, ";
      if ( paid)
            cout <<"paid"<<endl;
      else
            cout<<"Unpaid"<<endl;
}
