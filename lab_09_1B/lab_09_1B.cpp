#include <iostream>
#include <iomanip>
#include <string>
#include <Windows.h>

using namespace std;

enum Spec { ME, MF, FI, IM, KN };

struct Student {
    string prizv;
    unsigned kurs;
    Spec spec;
    unsigned phys;
    unsigned math;
    union {
        unsigned program;
        unsigned nummethtod;
        unsigned pedagogy;
    };
};

void Create(Student* p, int N);
void Print(Student* p, int N);
void InputThirdSubject(Student& s);
void MathGrades(Student* p, int N);
void PrintPrizv(Student* p, int N);

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    
    int N;
    cout << "Кількість студентів: ";
    cin >> N;

    Student* p = new Student[N];

    Create(p, N);
    Print(p, N);
    MathGrades(p, N);
    PrintPrizv(p, N);

    delete[] p;
    return 0;
}

void InputThirdSubject(Student& s) {
    switch (s.spec) {
    case KN:
        cout << "Оцінка з програмування: "; cin >> s.program; break;
    case IM:
        cout << "Оцінка з чисельних методів: "; cin >> s.nummethtod; break;
    default:
        cout << "Оцінка з педагогіки: "; cin >> s.pedagogy; break;
    }
}

void Create(Student* p, const int N) {
    int spec;
    for (int i = 0; i < N; i++) {
        cout << "\nСтудент #" << i + 1 << ":" << endl;

        
        cin.get(); 
        cin.sync();

        cout << "Прізвище: "; getline(cin, p[i].prizv);
        cout << "Курс: "; cin >> p[i].kurs;
        cout << "Спеціальність (0 - ME, 1 - MF, 2 - FI, 3 - IM, 4 - KN): ";
        cin >> spec;
        p[i].spec = (Spec)spec;

        cout << "Оцінка з фізики: "; cin >> p[i].phys;
        cout << "Оцінка з математики: "; cin >> p[i].math;

        InputThirdSubject(p[i]);
    }
}

void Print(Student* p, int N) {
    
    cout << "\n" << string(69, '=') << endl;
    cout << "| # |   Прізвище   | Курс | Спец | Фіз | Мат | Прогр | Числ | Педаг |" << endl;
    cout << string(69, '-') << endl;

    for (int i = 0; i < N; i++) {
        cout << "|" << setw(2) << i + 1 << " | "
                    << setw(12) << p[i].prizv << " | "
                    << setw(4) << p[i].kurs << " | "
                    << setw(4) << p[i].spec << " | "
                    << setw(3) << p[i].phys << " | "
                    << setw(3) << p[i].math << " | ";

        if 
            (p[i].spec == KN) 
            cout << setw(5) << p[i].program << " | " << setw(4) << " " << " | " << setw(5) << " " << " |";
        else if 
            (p[i].spec == IM) 
            cout << setw(5) << " " << " | " << setw(4) << p[i].nummethtod << " | " << setw(5) << " " << " |";
        else 
            cout << setw(5) << " " << " | " << setw(4) << " " << " | " << setw(5) << p[i].pedagogy << " |";

        cout << endl;
    }
    cout << string(69, '=') << endl;
}

void MathGrades(Student* p, int N) {
    int c5 = 0, c4 = 0, c3 = 0;
    for (int i = 0; i < N; i++) 
    {
        if (p[i].math == 5) c5++;
        if (p[i].math == 4) c4++;
        if (p[i].math == 3) c3++;
    }
    cout << "\nРезультати з математики" << endl
         << "Кількість 5-ок: " << c5 << endl
         << "Кількість 4-ок: " << c4 << endl
         << "Кількість 3-ок: " << c3 << endl;
}

void PrintPrizv(Student* p, int N) {
    cout << "\nСтуденти у яких оцінка 5 з предметів математика та фізика:" << endl;
    for (int i = 0; i < N; i++) {
        if (p[i].math == 5 && p[i].phys == 5) 
            cout << p[i].prizv << endl;
    }
}