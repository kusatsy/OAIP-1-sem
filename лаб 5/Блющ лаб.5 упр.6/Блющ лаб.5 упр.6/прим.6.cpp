#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_CTYPE, "Russian");

    int a, b, с;
    cout << "Что вы будете заказывать? (1-Кофе, 2-Чай, 3-Горячий шоколад)" << endl;
    cin >> a;
    switch (a)
    {
    case 1:
        cout << "Какой имено кофе? (1-Латте, 2-Эспрессо, 3-Раф)" << endl;
        cin >> b;
        switch (b)
        {
        case 1: cout << "Хороший выбор" << endl; break;
        case 2: cout << "Довольно экстремально"; break;
        case 3: cout << "5 минут и будет готово!"; break;
            break;
        }
        break;

    case 2:
        cout << "Какой именно чай? (1-Зелёный, 2-Черный)" << endl;
        cin >> с;
        switch (с)
        {
        case 1: cout << "Будет сделано!" << endl; break;
        case 2: cout << "Сейчас будет сделано!" << endl; break;
        }
    case 3:
        cout << "В такой день самое то" << endl;
        break;
    default:
        cout << "Я не понимаю твой ответ";
        break;
    }
}
