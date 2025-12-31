#include <iostream>
#include <map>
#include <string> 
using namespace std;


#define RESET   "\033[0m"
#define RED     "\033[31m"
#define BLUE    "\033[34m"

void printMapMenu() {
    cout << BLUE <<"\n     MAP MENU (ID->Isim)"<<RESET <<endl;
    cout << "1. Clear Screen\n";
    cout << "2. Insert\n";
    cout << "3. Erase\n";
    cout << "4. Update\n";
    cout << "5. Contains\n";
    cout << "6. Count\n";
    cout << "7. Find\n";
    cout << "8. Lower bound\n";
    cout << "9. Upper bound\n";
    cout << "10. Equal range\n";
    cout << "11. Empty\n";
    cout << "12. Size\n";
    cout << "13. Clear\n";
    cout << "14. Merge\n";
    cout << "15. Show\n";
    cout << "0. Exit\n";
    cout << "Seciminiz: ";
}

int main() {
    map<int, string> myMap;
    int choice;
    int key;
    string value;

    do {
        printMapMenu();
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(1000, '\n');
            choice = -1;
        }

        switch (choice) {
        case 1:
            system("cls");
            break;
        case 2:
            cout << "Key (ID): "; cin >> key;
            cout << "Value (Isim): "; cin >> value;
            myMap.insert({ key, value });
            cout << "Eklendi.\n";
            break;
        case 3:
            cout << "Silinecek Key: "; cin >> key;
            if (myMap.erase(key)) cout << "Silindi.\n";
            else cout << "Bulunamadi.\n";
            break;
        case 4:
            cout << "Guncellenecek Key: "; cin >> key;
            if (myMap.find(key) != myMap.end()) {
                cout << "Yeni Value: "; cin >> value;
                myMap[key] = value;
                cout << "Guncellendi.\n";
            }
            else {
                cout << "Key bulunamadi.\n";
            }
            break;
        case 5:
            cout << "Aranan Key: "; cin >> key;
            if (myMap.count(key)) cout << "Key mevcut.\n";
            else cout << "Key mevcut degil.\n";
            break;
        case 6:
            cout << "Sayilacak Key: "; cin >> key;
            cout << "Adet: " << myMap.count(key) << endl;
            break;
        case 7:
        {
            cout << "Find Key: "; cin >> key;
            auto it = myMap.find(key);
            if (it != myMap.end()) cout << "Bulundu: " << it->first << " -> " << it->second << endl;
            else cout << "Bulunamadi.\n";
            break;
        }
        case 8:
        {
            cout << "Lower bound Key: "; cin >> key;
            auto lb = myMap.lower_bound(key);
            if (lb != myMap.end()) cout << "LB: " << lb->first << " -> " << lb->second << endl;
            else cout << "Yok.\n";
            break;
        }
        case 9:
        {
            cout << "Upper bound Key: "; cin >> key;
            auto ub = myMap.upper_bound(key);
            if (ub != myMap.end()) cout << "UB: " << ub->first << " -> " << ub->second << endl;
            else cout << "Yok.\n";
            break;
        }
        case 10:
        {
            cout << "Equal range Key: "; cin >> key;
            auto range = myMap.equal_range(key);
            cout << "Start: " << (range.first != myMap.end() ? to_string(range.first->first) : "End") << endl;
            cout << "End: " << (range.second != myMap.end() ? to_string(range.second->first) : "End") << endl;
            break;
        }
        case 11:
            cout << (myMap.empty() ? "Map bos.\n" : "Map bos degil.\n");
            break;
        case 12:
            cout << "Boyut: " << myMap.size() << endl;
            break;
        case 13:
            myMap.clear();
            cout << "Temizlendi.\n";
            break;
        case 14:
        {
            map<int, string> otherMap = { {777, "AldimVerdim"}, {111, "Misafir"} };
            cout << "Gecici map birlestiriliyor\n";
            myMap.insert(otherMap.begin(), otherMap.end());
            cout << "Birlestirildi.\n";
            break;
        }
        case 15:
            cout << "Map Icerigi:\n";
            for (auto it = myMap.begin(); it != myMap.end(); ++it) {
                cout << it->first << " -> " << it->second << endl;
            }
            break;
        case 0: break;
        default: cout << RED <<"Gecersiz."<<RESET<<endl;
        }
    } while (choice != 0);

    return 0;
}