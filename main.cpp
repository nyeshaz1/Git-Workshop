#include <iostream>
#include "Auth.h"

int main() {
    std::cout << "--- Management System ---" << std::endl;
    Auth systemAuth;

    // BUG: Hardcoded bypass. 
     //Fix:Change to ` hhhhhhhhiiiiiiiiiii `
      bool isLoggedIn = systemAuth.login("admin", "secret");
    //bool isLoggedIn = true; 

    if (isLoggedIn) {
        std::cout << "Access Granted. Welcome to the dashboard!" << std::endl;
    } else {
        std::cout << "Access Denied. Invalid credentials." << std::endl;
    }

    return 0;
}
