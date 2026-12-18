#include <iostream>
using namespace std;

int main() {
    int menu, xe, h, gia, tien;

    cout << "1. Tinh phi\n";
    cout << "2. Khong tinh phi\n";
    cout << "Nhap lua chon: ";
    cin >> menu;

    switch (menu) {
        case 1:
            cout << "Nhap loai xe (1. Xe may, 2. O to): ";
            cin >> xe;

            if (xe == 1)
                gia = 5000;
            else if (xe == 2)
                gia = 15000;
            else {
                cout << "Loai xe khong hop le!";
                return 0;
            }

            cout << "Nhap so gio gui xe: ";
            cin >> h;

            if (h >= 1 && h <= 24) {
                tien = h * gia;

                if (h >= 8)
                    tien = tien * 90 / 100;

                cout << "So tien phai tra: " << tien << " dong";
            } else {
                cout << "So gio khong hop le!";
            }
            break;

        case 0:
            cout << "Cam on ban!";
            break;

        default:
            cout << "Lua chon khong hop le!";
    }

    return 0;
}