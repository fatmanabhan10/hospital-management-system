#ifndef BILL
#define BILL //the patient hospital bill
class bill {
private:
int patientid;
double cost;
bool paid;//return payment status(true/false)
public:
bill(int id,double cost);
int getpatientid() const;
double getcost() const;
bool ispaid() const;
void pay(double amount);
bill operator+(const bill&other) const;
void displayinfo() const;
};
#enlif 



