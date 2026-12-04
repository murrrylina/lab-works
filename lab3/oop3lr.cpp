#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

class Base {
public:
    virtual ~Base() {}

    virtual void speak() const {
        cout << "объект Base" << endl;
    }

    virtual Base* clone() const {
        return new Base(*this);
    }
};

class Derived : public Base {
public:
    void speak() const override {
        cout << "объект Derived" << endl;
    }

    Base* clone() const override {
        return new Derived(*this);
    }
};

void add(vector<Base*>& storage, const Base& obj) {
    storage.push_back(obj.clone());
}

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    vector<Base*> storage;

    cout << "Создание объектов" << endl;
    for (int i = 0; i < 5; ++i) {
        int r = rand() % 100;
        if (r % 2 == 0) {
            Base b;
            add(storage, b); 
            cout << "Создан Base (число " << r << ")" << endl;
        }
        else {
            Derived d;
            add(storage, d); 
            cout << "Создан Derived (число " << r << ")" << endl;
        }
    }

    cout << "\nДемонстрация поведения" << endl;
    for (size_t i = 0; i < storage.size(); ++i) {
        storage[i]->speak();
    }

    for (size_t i = 0; i < storage.size(); ++i) {
        delete storage[i];
    }

    return 0;
}