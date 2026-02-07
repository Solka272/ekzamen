#include <iostream>
#include <list>
#include <string>

using namespace std;

struct Request {
    int id;
    string district;
    string type;
    int days;
};

int main() {
    list<Request> requests;
    int choice;

    do {
        cout << "\n1 - Додати заявку";
        cout << "\n2 - Статистика";
        cout << "\n3 - Пошук по району";
        cout << "\n0 - Вихід";
        cout << "\nВибір: ";
        cin >> choice;

        if (choice == 1) {
            Request r;

            cout << "ID: ";
            cin >> r.id;

            cout << "Район: ";
            cin >> r.district;

            cout << "Тип: ";
            cin >> r.type;

            cout << "Днів: ";
            cin >> r.days;

            requests.push_back(r);
        }

        if (choice == 2) {
            int critical = 0;

            for (list<Request>::iterator it = requests.begin();
                 it != requests.end(); it++) {

                if (it->days >= 3)
                    critical++;
            }

            cout << "Всього заявок: " << requests.size() << endl;
            cout << "Критичних: " << critical << endl;
        }

        if (choice == 3) {
            string search;
            int count = 0;

            cout << "Район: ";
            cin >> search;

            for (list<Request>::iterator it = requests.begin();
                 it != requests.end(); it++) {

                if (it->district == search)
                    count++;
            }

            cout << "Знайдено: " << count << endl;
        }

    } while (choice != 0);

    return 0;
}

