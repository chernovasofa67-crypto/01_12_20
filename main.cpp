//2//
#include <iostream>
#include <string>
#include "DList.h"
#include "Taxi.h"
using namespace std;

Taxi inputTaxi() {
    string num, br, drv;
    int st;
    cout << "Введіть номер таксі: ";
    getline(cin >> ws, num);
    cout << "Введіть марку авто: ";
    getline(cin, br);
    cout << "Введіть прізвище та ініціали водія: ";
    getline(cin, drv);
    cout << "Статус (1 - на виклику, 0 - вільне): ";
    cin >> st;
    return Taxi(num, br, drv, st == 1);
}

int main() {
    DList<Taxi> onTaxi;

    onTaxi.push_back(Taxi("AX1234BC", "Toyota Camry", "Коваленко І.П.", false));
    onTaxi.push_back(Taxi("AX5678KM", "Skoda Octavia", "Мельник О.В.", true));
    onTaxi.push_back(Taxi("AX9012ET", "Hyundai Elantra", "Сидоренко Д.А.", false));

    int choice;
    do {
        cout << "\n--- МЕНЮ ТАКСІ ---\n";
        cout << "1. Вивести всі таксі\n";
        cout << "2. Додати таксі на початок списку\n";
        cout << "3. Додати таксі перед певним таксі\n";
        cout << "4. Видалити обране таксі\n";
        cout << "5. Відправити таксі на виїзд (встановити 'на виклику')\n";
        cout << "6. Звільнити таксі (встановити 'вільне')\n";
        cout << "7. Показати вільні таксі\n";
        cout << "8. Показати таксі на виїзді\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        if (choice == 1) {
            onTaxi.show();
        } else if (choice == 2) {
            Taxi t = inputTaxi();
            onTaxi.push_front(t);
        } else if (choice == 3) {
            string targetNum;
            cout << "Введіть номер таксі, перед яким додати нове: ";
            getline(cin >> ws, targetNum);
            Taxi t = inputTaxi();
            Taxi key(targetNum, "", "", false);
            onTaxi.insertBefore(key, t);
        } else if (choice == 4) {
            string targetNum;
            cout << "Введіть номер таксі для видалення: ";
            getline(cin >> ws, targetNum);
            Taxi key(targetNum, "", "", false);
            onTaxi.erase(key);
        } else if (choice == 5) {
            string targetNum;
            cout << "Введіть номер таксі, що виїжджає: ";
            getline(cin >> ws, targetNum);
            Taxi key(targetNum, "", "", false);
            DNode<Taxi>* found = onTaxi.search(key);
            if (found != nullptr) {
                found->info.setOnCall(true);
                cout << "Статус змінено на 'таксі на виклику'.\n";
            } else {
                cout << "Таксі не знайдено.\n";
            }
        } else if (choice == 6) {
            string targetNum;
            cout << "Введіть номер таксі, що звільнилося: ";
            getline(cin >> ws, targetNum);
            Taxi key(targetNum, "", "", false);
            DNode<Taxi>* found = onTaxi.search(key);
            if (found != nullptr) {
                found->info.setOnCall(false);
                cout << "Статус змінено на 'таксі вільне'.\n";
            } else {
                cout << "Таксі не знайдено.\n";
            }
        } else if (choice == 7) {
            cout << "Вільні таксі:\n";
            onTaxi.showByStatus(false);
        } else if (choice == 8) {
            cout << "Таксі на виїзді:\n";
            onTaxi.showByStatus(true);
        }
    } while (choice != 0);

    return 0;
}
