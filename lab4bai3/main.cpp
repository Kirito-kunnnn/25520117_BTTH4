#include "CTime.h"

#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

int main() {

    CTime t;

    cout << "Nhap thoi gian:\n";

    cin >> t;

    cout << "\nThoi gian hien tai: " << t << endl;

    // Cộng giây
    cout << "\nCong 500 giay: " << t + 500 << endl;

    // Trừ giây
    cout << "Tru 1000 giay: " << t - 1000 << endl;

    // ++
    ++t;
    cout << "\nSau ++t: " << t << endl;

    // --
    --t;
    cout << "Sau --t: " << t << endl;

    cout << "\nDong ho dang chay...\n";

    while (true) {

        cout << "\r" << t << flush;

        this_thread::sleep_for(
            chrono::seconds(1)
        );

        t++;
    }

    return 0;
}
