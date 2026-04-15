#include <iostream>
#include <vector>
using namespace std;

class ATM {
private:
    vector<long long> notes; // cantidad de billetes
    vector<int> values = {20, 50, 100, 200, 500};

public:
    ATM() {
        notes = vector<long long>(5, 0);
    }

    void deposit(vector<int> banknotesCount) {
        for (int i = 0; i < 5; i++) {
            notes[i] += banknotesCount[i];
        }
    }

    vector<int> withdraw(int amount) {
        vector<int> result(5, 0);
        vector<long long> temp = notes;

        for (int i = 4; i >= 0; i--) {
            int use = min((long long)(amount / values[i]), temp[i]);
            result[i] = use;
            amount -= use * values[i];
        }

        if (amount != 0) return {-1};

        notes = temp;
        for (int i = 0; i < 5; i++) {
            notes[i] -= result[i];
        }

        return result;
    }
};

int main() {
    ATM atm;

    atm.deposit({0,0,1,2,1}); // depósitos

    vector<int> res = atm.withdraw(600);

    cout << "Withdraw result: ";
    for (int x : res) cout << x << " ";
    cout << endl;

    return 0;
}