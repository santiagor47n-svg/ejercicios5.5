#include <iostream>
#include <iomanip>
using namespace std;

class Clock {
private:
    int totalMinutes;

    int normalize(int minutes) {
        int m = minutes % (24 * 60);
        if (m < 0) m += 24 * 60;
        return m;
    }

public:
    Clock(int h, int m) {
        totalMinutes = normalize(h * 60 + m);
    }

    void add(int minutes) {
        totalMinutes = normalize(totalMinutes + minutes);
    }

    string toString() {
        int h = totalMinutes / 60;
        int m = totalMinutes % 60;

        char buffer[6];
        sprintf(buffer, "%02d:%02d", h, m);
        return string(buffer);
    }
};

int main() {
    Clock c(23, 50);
    c.add(20);

    cout << "Clock: " << c.toString() << endl;

    return 0;
}