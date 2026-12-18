#ifndef HOSPITALEXCEPTION_H
#define HOSPITALEXCEPTION_H
#include <stdexcept>
#include <string>
using namespace std;
//defines a custom error type for hospital related problems
class HospitalException : public runtime_error{
  public:
    HospitalException(string message);
    ~HospitalException();
};
#endif
