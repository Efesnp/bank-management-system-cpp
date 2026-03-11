#include <iostream>
#include <vector>
using namespace std;

class Hesap {
public:
    int id;
    string isim;
    double bakiye;

    Hesap(int id, string isim, double bakiye) {
        this->id = id;
        this->isim = isim;
        this->bakiye = bakiye;
    }

    void paraYatir(double miktar) {
        bakiye += miktar;
        cout << "Para yatirildi. Yeni bakiye: " << bakiye << endl;
    }

    void paraCek(double miktar) {
        if (miktar > bakiye) {
            cout << "Yetersiz bakiye!" << endl;
        }
        else {
            bakiye -= miktar;
            cout << "Para cekildi. Yeni bakiye: " << bakiye << endl;
        }
    }

    void hesapGoster() {
        cout << "Hesap ID: " << id << endl;
        cout << "Isim: " << isim << endl;
        cout << "Bakiye: " << bakiye << endl;
    }
};

int main() {

    vector<Hesap> hesaplar;
    int secim;

    while (true) {

        cout << "\n--- Banka Sistemi ---\n";
        cout << "1 Hesap Olustur\n";
        cout << "2 Para Yatir\n";
        cout << "3 Para Cek\n";
        cout << "4 Hesaplari Goster\n";
        cout << "5 Cikis\n";
        cout << "Secim: ";

        cin >> secim;

        if (secim == 1) {

            int id;
            string isim;
            double bakiye;

            cout << "Hesap ID: ";
            cin >> id;

            cout << "Isim: ";
            cin >> isim;

            cout << "Baslangic bakiyesi: ";
            cin >> bakiye;

            hesaplar.push_back(Hesap(id, isim, bakiye));
        }

        else if (secim == 2) {

            int id;
            double miktar;

            cout << "Hesap ID: ";
            cin >> id;

            for (auto& h : hesaplar) {
                if (h.id == id) {

                    cout << "Yatirilacak miktar: ";
                    cin >> miktar;

                    h.paraYatir(miktar);
                }
            }
        }

        else if (secim == 3) {

            int id;
            double miktar;

            cout << "Hesap ID: ";
            cin >> id;

            for (auto& h : hesaplar) {
                if (h.id == id) {

                    cout << "Cekilecek miktar: ";
                    cin >> miktar;

                    h.paraCek(miktar);
                }
            }
        }

        else if (secim == 4) {

            for (auto& h : hesaplar) {

                h.hesapGoster();
                cout << "------------------\n";
            }
        }

        else if (secim == 5) {
            break;
        }
    }
}