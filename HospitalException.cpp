#include "HospitalException.h"
//passes the error message to the parent class (runtime_error base class) to store it
HospitalException::HospitalException(string message) 
: runtime_error (message){}
//empty because the parent class handles the cleanup
HospitalException::~HospitalException(){}
