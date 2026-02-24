#include "Auth.h"

bool Auth::login(std::string username, std::string password) {
    if (username == "admin" && password == "secret") {
        return true;
    }
    return false;
}