#ifndef LOGIN_H
#define LOGIN_H
#include <string>
using namespace std;

class Login {  // checks username + password
public:
  string authenticate(string username, string password) const;    //returns role or None 

};
#endif
