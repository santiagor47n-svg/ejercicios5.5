#include <iostream>
using namespace std;

enum Weekday { Monday, Tuesday, Wednesday, Thursday, Friday, Saturday, Sunday };
enum Schedule { First, Second, Third, Fourth, Last };

int daysInMonth(int year, int month) {
    if (month == 2) return 28; // simplificado (sin bisiesto)
    if (month == 4 || month == 6 || month == 9 || month == 11) return 30;
    return 31;
}

// Zeller’s Congruence para día de la semana
int dayOfWeek(int y, int m, int d) {
    if (m < 3) {
        m += 12;
        y--;
    }
    int k = y % 100;
    int j = y / 100;
    int h = (d + (13*(m+1))/5 + k + k/4 + j/4 + 5*j) % 7;
    return (h + 5) % 7; // convertir a 0=Lunes
}

int meetupDay(int year, int month, Weekday weekday, Schedule schedule) {
    int count = 0;
    int lastMatch = -1;

    for (int d = 1; d <= daysInMonth(year, month); d++) {
        if (dayOfWeek(year, month, d) == weekday) {
            count++;
            lastMatch = d;

            if (schedule == First && count == 1) return d;
            if (schedule == Second && count == 2) return d;
            if (schedule == Third && count == 3) return d;
            if (schedule == Fourth && count == 4) return d;
        }
    }

    if (schedule == Last) return lastMatch;

    return -1;
}

int main() {
    int day = meetupDay(2024, 5, Monday, First);
    cout << "Meetup day: " << day << endl;

    return 0;
}