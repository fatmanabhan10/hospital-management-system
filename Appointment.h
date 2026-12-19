#ifndef APPOINTMENT_H // stops this file from being included twice 
#define APPOINTMENT_H
#include <string>
using namespace std;

// Appointment links a patient , a doctor and a date 
// composition : an appointment has a patient and a doctor 

class Appointment {
private:
      // private data (encapsulation)
int patientid;     
int doctorid;
string date;       
string status;       // scheduled or cancelled 

public:
// constructor and destructor
    Appointment(int p,int d, string date);// p=patinedId , D=doctorId
    ~Appointment();

// getters : return the private data

int getPatientId() const;
int getDocId() const;
string getDate() const;
bool isCancelled()const;
void cancel();               // cancels the Appointment
void displayInfo() const;    // prints the Appointment info 

    bool operator== (const Appointment& other) const;//operator overloading:checks if two appointments are the same 
};

#endif

