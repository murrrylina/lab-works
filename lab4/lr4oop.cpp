#include <iostream>
#include <string>
#include <stdexcept>
#include <clocale>

using namespace std;

class Vehicle {
public:
    virtual void move() = 0;
    virtual string getType() = 0;
    virtual ~Vehicle() {}
};

class Bicycle : public Vehicle {
public:
    void move() override { cout << "Велосипед едет по парку" << endl; }
    string getType() override { return "Велосипед"; }
};

class Car : public Vehicle {
public:
    void move() override { cout << "Автомобиль Красный" << endl; }
    string getType() override { return "Автомобиль"; }
};

class Truck : public Vehicle {
public:
    void move() override { cout << "Грузовик везет груз" << endl; }
    string getType() override { return "Грузовик"; }
};

template <typename T>
class PtrArray {
private:
    T** arr;
    int size;
    int count;
public:
    PtrArray(int s) {
        size = s;
        count = 0;
        arr = new T * [size];
        for (int i = 0; i < size; i++) {
            arr[i] = nullptr;
        }
    }

    ~PtrArray() {
        for (int i = 0; i < count; i++) {
            if (arr[i] != nullptr) {
                delete arr[i];
            }
        }
        delete[] arr;
    }

    void add(T* obj) {
        if (count < size) {
            arr[count] = obj;
            count++;
        }
        else {
            delete obj;
            throw length_error("Массив переполнен!");
        }
    }

    T* operator[](int index) {
        if (index < 0 || index >= count) {
            throw domain_error("Ошибка: несуществующий индекс!");
        }
        return arr[index];
    }

    int getCount() { return count; }
};

class Point {
private:
    int x, y;
public:
    Point(int x, int y) { this->x = x; this->y = y; }
    void show() { cout << "Точка (" << x << ", " << y << ")" << endl; }
};

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "Работа с транспортом" << endl;
    try {
        PtrArray<Vehicle> vehicles(5);

        vehicles.add(new Bicycle());
        vehicles.add(new Car());
        vehicles.add(new Truck());

        for (int i = 0; i < vehicles.getCount(); i++) {
            cout << "Тип: " << vehicles[i]->getType() << ". ";
            vehicles[i]->move();
        }

        cout << endl << "Обращение к индексу 2:" << endl;
        vehicles[2]->move();

        cout << endl << "Обращение к индексу 8:" << endl;
        vehicles[8]->move();
    }
    catch (domain_error& e) {
        cout << "domain_error: " << e.what() << endl;
    }
    catch (length_error& e) {
        cout << "length_error: " << e.what() << endl;
    }

    cout << endl << "Работа с точками" << endl;
    try {
        PtrArray<Point> points(3);
        points.add(new Point(1, 2));
        points.add(new Point(5, 10));

        points[0]->show();
        points[1]->show();
        cout << "Обращение к индексу 5:" << endl;
        points[5]->show();
    }
    catch (domain_error& e) {
        cout << "domain_error: " << e.what() << endl;
    }
    catch (length_error& e) {
        cout << "length_error: " << e.what() << endl;
    }

    cout << endl << "Программа завершена." << endl;
    return 0;
}