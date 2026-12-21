#include <unordered_map>
#include <map>
#include <functional>
class TimeMap {
private:
    std::unordered_map<std::string, map<int, std::string, std::greater<int>>> time_map;
public:
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        time_map[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        for (auto [ts, value]: time_map[key]) {
            if (ts <= timestamp) {
                return value;
            }
        }
        return "";
    }
};
