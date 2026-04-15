#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

class UndergroundSystem {
private:
    unordered_map<int, pair<string, int> > checkInData;
    unordered_map<string, pair<int, int> > travelData;

public:
    void checkIn(int id, string stationName, int t) {
        checkInData[id] = make_pair(stationName, t);
    }

    void checkOut(int id, string stationName, int t) {
        string startStation = checkInData[id].first;
        int startTime = checkInData[id].second;

        string key = startStation + "-" + stationName;

        int duration = t - startTime;
        travelData[key].first += duration;
        travelData[key].second += 1;
    }

    double getAverageTime(string startStation, string endStation) {
        string key = startStation + "-" + endStation;

        int totalTime = travelData[key].first;
        int count = travelData[key].second;

        return (double) totalTime / count;
    }
};

int main() {
    UndergroundSystem system;

    system.checkIn(1, "A", 3);
    system.checkOut(1, "B", 8);

    cout << "Average: " << system.getAverageTime("A", "B") << endl;

    return 0;
}