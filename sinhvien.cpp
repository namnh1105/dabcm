#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class SinhVien {
private:
    string maSV;
    string hoTen;
    int tuoi;
    float diemTB;

public:
    void nhap() {
        cout << "Nhap ma sinh vien: ";
        getline(cin, maSV);

        cout << "Nhap ho ten: ";
        getline(cin, hoTen);

        cout << "Nhap tuoi: ";
        cin >> tuoi;

        cout << "Nhap diem trung binh: ";
        cin >> diemTB;

        cin.ignore(); // xử lý newline
    }

    void ghiFile(ofstream &file) {
        file << maSV << ","
             << hoTen << ","
             << tuoi << ","
             << diemTB << endl;
    }
};

void menu() {
    cout << "\n===== MENU =====\n";
    cout << "1. Them 1 sinh vien\n";
    cout << "2. Doc danh sach sinh vien\n";
    cout << "0. Thoat\n";
    cout << "Chon: ";
}

void docFile() {
    ifstream file("sinhvien.txt");

    if (!file) {
        cout << "Khong mo duoc file!\n";
        return;
    }

    string line;
    cout << "\nDanh sach sinh vien:\n";

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}

int main() {
    int choice;

    do {
        menu();
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1: {
            ofstream file("sinhvien.txt", ios::app);

            if (!file) {
                cout << "Khong mo duoc file!\n";
                break;
            }

            SinhVien sv;
            cout << "\nNhap thong tin 1 sinh vien:\n";
            sv.nhap();
            sv.ghiFile(file);

            file.close();

            cout << "Da them 1 sinh vien!\n";
            break;
        }

        case 2:
            docFile();
            break;

        case 0:
            cout << "Thoat!\n";
            break;

        default:
            cout << "Lua chon khong hop le!\n";
        }

    } while (choice != 0);

    return 0;
}