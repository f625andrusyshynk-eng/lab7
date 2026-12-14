#include <iostream>
#include <map>
#include <string>

using namespace std;

class StudentGroup {
private:
    map<string, string> students;

public:
    void addStudent(const string& lastName, const string& firstName) {
        students[lastName] = firstName;
    }

    void printAll() const {
        if (students.empty()) {
            cout << "Список групи порожній." << endl;
            return;
        }
        cout << "\nСписок групи (відсортований за прізвищем):" << endl;
        for (map<string, string>::const_iterator it = students.begin(); it != students.end(); ++it) {
            cout << it->first << "\t" << it->second << endl;
        }
    }

    void findStudent(const string& lastName) const {
        map<string, string>::const_iterator it = students.find(lastName);
        if (it != students.end()) {
            cout << "Ім'я студента: " << it->second << endl;
        }
        else {
            cout << "Студента з прізвищем \"" << lastName << "\" не знайдено." << endl;
        }
    }
};

int main() {
    setlocale(LC_ALL, ".UTF8");

    StudentGroup group;
    int n;

    cout << "Введіть кількість студентів: ";
    cin >> n;

    for (int i = 0; i < n; ++i) {
        string lastName, firstName;
        cout << "Введіть прізвище та ім'я студента #" << i + 1 << ": ";
        cin >> lastName >> firstName;
        group.addStudent(lastName, firstName);
    }

    group.printAll();

    string searchLastName;
    cout << "\nВведіть прізвище для пошуку: ";
    cin >> searchLastName;
    group.findStudent(searchLastName);

    return 0;
}