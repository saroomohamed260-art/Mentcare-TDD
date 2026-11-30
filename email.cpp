#include "email.h"

bool checkEmail(string email)
{
if (email.empty())
return false;

if (email.find_first_of(" \t\n\r") != string::npos)
    return false;

size_t at = email.find('@');

if (at == string::npos)
    return false;

if (email.find('@', at + 1) != string::npos)
    return false;

if (at == 0 || at == email.length() - 1)
    return false;

if (email[0] == '.' || email[at - 1] == '.')
    return false;

if (email.find("..") != string::npos)
    return false;

size_t dot = email.find('.', at + 1);

if (dot == string::npos)
    return false;

if (dot == at + 1 || dot == email.length() - 1)
    return false;

return true;
}