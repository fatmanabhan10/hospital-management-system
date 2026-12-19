#ifndef LOGIN_H
#define LOGIN_H
#include <string>
using namespace std;
enum role{RECEPTIONIST=1,NURSE_ROLE,DOCTOR_ROLE,BILLING,ADMIN,PATIENT_ROLE,NO_ROLE };
class Login{
public:
Role authentication(string username,string password)const;
string rolename((Role role)const;
};
#endif

