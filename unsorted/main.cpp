#include <iostream>
#include <string>
#include <iomanip>
#include <clocale>
#include <algorithm>
#include <cstdlib>
#include <ctime>

using namespace std;

void printstat(string property, int value, int bonus_setw_size){
    int line = value/10;
    cout << setw(15+bonus_setw_size) << left << property;
    for (int i = 1; i<=10; i++){
        if (i<=line) cout << "=";
        else cout << " ";
    }
    cout << setw(5) << right << value << "\n";
}

string correct_form(int n){
    if (n==11 || n == 12 || n == 13 || n == 14) return "днів";
    if (n%10==1) return "день";
    if (n%10==2 || n%10==3 || n%10==4) return "дні";
    return "днів";
}

int main() {
    setlocale(LC_ALL, "");
    srand(time(nullptr)); 
    cin.sync_with_stdio(false);

    int hunger = 50;
    int energy = 80;
    int health = 100;
    int mood = 50;
    int days = 0;

    string petname;

    cout << "Введіть ім'я вихованця: ";
    cin >> petname;

    /* cout << petname << "\n"; */
    int action;

    do {
        if (health==0) break;

        if (hunger==100) health = max(health-20,0);
        if (energy==0) health = max(health-20,0);

        cout << "\n Стан вихованця " << petname << ":" << "\n\n";
        printstat("Здоров'я", health,2);
        printstat("Голод", hunger,0);
        printstat("Енергія", energy,2);
        printstat("Настрій", mood,2);
        cout <<"\n";

        int randnum = rand() % 100;
        if (randnum<15) {
            cout << "\nподія: ласощі\n";
            hunger = max(hunger-20,0);
            energy = min(energy+15,100);
        } else if (randnum<30){
            cout << "\nподія: хвороба\n";
            health = max(health-20, 0);
        }


        cout << "Оберіть дію зі списку:" << "\n";
        cout << "1 - Погодувати\n2 - Погратися\n3 - Спати\n0 - Вийти" << "\n" << "->";
        cin >> action;

        switch (action)
        {
        case 1:
            hunger = max(hunger-30,0);
            energy = min(energy+10,100);
            break;
        case 2:
            mood = min(mood+25, 100);
            hunger = min(hunger+25, 100);
            energy = max(energy-15, 0);
            break;
        case 3:
            energy = 100;
            break;
        default:
            cout << "Виберіть дію з-поміж доступних" << "\n";
        }

        days++;

    } while (!cin.fail() && action!=0);

    cout << "--------------" << "\n";
    cout << "Гру завершено"  << "\n";
    cout << "--------------" << "\n";

    cout << petname << " прожив " << days << " " << correct_form(days) << "\n";
    return 0;
}