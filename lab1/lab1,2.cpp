#include <iostream>
#include <clocale>
#include <string>
using namespace std;
enum Btype {
	hud,
	teh
};

class book {
public:
	string name;
	string author;
	Btype type;

	book() {
		name = "";
		author = "";
		type = hud;
	}

	book(string n, string a, Btype t) {
		name = n;
		author = a;
		type = t;
	}
};
void counttype(book* lib, int size) {
	int h = 0;
	int t = 0;
	for (int i = 0; i < size; i++) {
		switch (lib[i].type) {
		case hud:
			h++;
			break;
		case teh:
			t++;
			break;


		}
	}
	cout << "Подсчет через switch" << endl;
	cout << "Художественных: " << h << endl;
	cout << "Технических: " << t << endl;
}
void countbook(book* lib, int size) {
	int h = 0;
	int t = 0;
	for (int i = 0; i < size; i++) {
		if (lib[i].type == hud) {
			h++;
		}
		if (lib[i].type == teh) {
			t++;
		}
	}
	cout << "Подсчет через if" << endl;
	cout << "Художественных: " << h << endl;
	cout << "Технических: " << t << endl;
}

int main() {
	setlocale(LC_ALL, "Russian");
	book* library = new book[5];
	library[0] = book("Евгегий Онегин", "Ф.С.Пушкин", hud);
	library[1] = book("Совершенный код", "Стив Макконнелл", teh);
	library[2] = book("Мертвые души", "Н.В.Гоголь", hud);
	library[3] = book("Анна Каренина", "Л.Н. Толстой", hud);
	library[4] = book("Мифический человеко-месяц", "Фредерик Брукс", teh);

	cout << "" << endl;
	for (int i = 0; i < 5; i++) {
		cout << library[i].name << "  Автор: " << library[i].author;
		if (library[i].type == teh) {
			cout << "  Техническая" << endl;
		}
		if (library[i].type == hud) {
			cout << "  Художественная" << endl;
		}
	}
	cout << endl;

	counttype(library, 5);
	cout << endl;

	countbook(library, 5);
	cout << endl;

	delete[] library;
	return 0;

}
