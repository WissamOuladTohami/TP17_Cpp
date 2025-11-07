#ifndef LOGGER_H
#define LOGGER_H
#include <string>
#include <iostream>

class Logger {
private:
    Logger() {}
public:
    static Logger& getInstance() {
        static Logger instance;
        return instance;
    }
    Logger(const Logger&) = delete;
    void operator=(const Logger&) = delete;

    void log(const std::string& msg) {
        std::cout << "[LOG] " << msg << std::endl;
    }
};

#endif
