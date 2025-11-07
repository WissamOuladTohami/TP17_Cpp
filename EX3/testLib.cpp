#include "Logger.h"
#include "Config.h"
#include <iostream>
using namespace std;

int main() {
    Logger::getInstance().log("Message test");
    Config cfg;
    cout << "User: " << cfg.get("user") << endl;
    return 0;
}
