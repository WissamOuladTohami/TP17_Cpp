#ifndef CONFIG_H
#define CONFIG_H
#include <string>
#include <map>

class Config {
private:
    std::map<std::string, std::string> data;
public:
    Config() {
        data["user"] = "admin";
        data["file"] = "config.json";
    }
    std::string get(const std::string& key) {
        return data[key];
    }
};

#endif
