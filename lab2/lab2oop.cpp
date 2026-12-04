#include <iostream>
#include <string>
#include <clocale>
#include <windows.h>

using namespace std;

class Publication {
protected:
    string title;
    float price;

public:
    void getdata() {
        cout << "Введите название: ";
        getline(cin, title);
        cout << "Введите цену: ";
        cin >> price;
        cin.ignore(256, '\n');
    }

    void putdata() const {
        cout << "Название: " << title << " | Цена: " << price << " руб.\n";
    }
};

class Sales {
protected:
    float sales_amount[3];

public:
    void getdata() {
        cout << "Введите продажи за последние 3 месяца:\n";
        for (int i = 0; i < 3; i++) {
            cout << "  Месяц " << (i + 1) << ": ";
            cin >> sales_amount[i];
        }
        cin.ignore(256, '\n');
    }

    void putdata() const {
        float total_sum = 0;
        for (int i = 0; i < 3; i++) {
            total_sum += sales_amount[i];
        }
        cout << "Итоговая сумма продаж за 3 месяца: " << total_sum << " руб.\n";
    }
};

class Book : public Publication, public Sales {
private:
    int pageCount;

public:
    void getdata() {
        Publication::getdata();
        Sales::getdata();
        cout << "Введите количество страниц: ";
        cin >> pageCount;
        cin.ignore(256, '\n');
    }

    void putdata() const {
        Publication::putdata();
        Sales::putdata();
        cout << "Количество страниц: " << pageCount << "\n";
    }
};

class Tape : public Publication, public Sales {
private:
    float recordingTime;

public:
    void getdata() {
        Publication::getdata();
        Sales::getdata();
        cout << "Введите время записи (в минутах): ";
        cin >> recordingTime;
        cin.ignore(256, '\n');
    }

    void putdata() const {
        Publication::putdata();
        Sales::putdata();
        cout << "Время записи: " << recordingTime << " мин.\n";
    }
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    cout << "Создание Книги\n";
    Book myBook;
    myBook.getdata();

    cout << "\nСоздание Аудиозаписи\n";
    Tape myTape;
    myTape.getdata();

    cout << "\nИТОГ\n";

    cout << "\nДанные о книге:\n";
    myBook.putdata();

    cout << "\nДанные об аудиозаписи:\n";
    myTape.putdata();

    return 0;
}