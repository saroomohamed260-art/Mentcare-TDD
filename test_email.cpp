#include <iostream>
#include <cassert>
#include "email.h"

using namespace std;
int main()
{
// Valid emails
assert(checkEmail("user@gmail.com"));
assert(checkEmail("ahmed@yahoo.com"));

// Invalid emails
assert(!checkEmail("usergmail.com"));
assert(!checkEmail("@gmail.com"));
assert(!checkEmail("user@"));
assert(!checkEmail("user@@gmail.com"));
assert(!checkEmail("user name@gmail.com"));
assert(!checkEmail("user..name@gmail.com"));
assert(!checkEmail(""));

cout << "All tests passed!" << endl;

return 0;
}