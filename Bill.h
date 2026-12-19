#ifndef BILL_H   // stops this file from being included twice
#define BILL_H


// Bill stores the treatment type, the cost and the payment status
class Bill {
private:
// private data (encapsulation)
    int patientid; // bill number 
    double cost; // cost of the treatment
    bool paid; // status of the payment

public:
// constructor and destructor
    Bill(int id,double cost);
    ~Bill();

 // getters: return the private data
    int getpatientid() const;
    double getCost() const;
    bool isPaid() const;

    void pay(double amount); //processes payment
    
// operator overloading: adds two bills together
    Bill operator+(const Bill& other) const;
 // Displays bill information
    void displayInfo() const;
};

#endif
