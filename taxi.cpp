#include <iostream>
using namespace std;

class Taxi {
private:
    string DriverName;
    bool OnDuty;
    int NumPassenger;

public:
    // Constructor
    Taxi(string driver, bool status, int passenger) {
        DriverName = driver;
        OnDuty = status;
        NumPassenger = passenger;
    }

    // Method info taxi
    void TaxiInfo() {
        cout << "Nama Driver     : " << DriverName << endl;
        cout << "Status On Duty  : " << (OnDuty ? "Ya" : "Tidak") << endl;
        cout << "Jumlah Penumpang: " << NumPassenger << endl;
        cout << "-----------------------------" << endl;
    }

    // Method menjemput penumpang
    void PickUpPassenger(int jumlah) {
        cout << DriverName << " sedang menjemput penumpang" << endl;
        NumPassenger += jumlah;
    }

    // Method mengantar penumpang
    void DropOffPassenger(int jumlah) {
        cout << DriverName << " telah mengantar penumpang" << endl;
        NumPassenger -= jumlah;
        if (NumPassenger < 0) NumPassenger = 0;
    }
};

int main() {
    Taxi taxi1("Yono", true, 2);

    taxi1.TaxiInfo();

    taxi1.PickUpPassenger(3);
    taxi1.TaxiInfo();

    taxi1.DropOffPassenger(4);
    taxi1.TaxiInfo();

    return 0;
}