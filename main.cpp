#include <iostream>
#include <cmath>
using namespace std;
int main() 
{
    setlocale(LC_ALL, "Russian");
    float orderQuantity;
    float testOrderQuantity = trunc(orderQuantity);
    cout << "Укажите сумму заказа: " << endl;
    cin >> orderQuantity;
    int region;
    cout << "Укажите номер региона (Москва - 77, Санкт-Петербург - 98, Другой - любой номер): " << endl;
    cin >> region;
    while (orderQuantity <= 0)
    {
        cout << "Не корректно указана сумма заказа!" << endl; 
        cout << "Укажите сумму заново!" << endl;
        cin >> orderQuantity;
    }
    while (region <= 0)
    {
        cout << "Не корректно указан номер региона!" << endl; 
        cout << "Укажите номер региона заново!" << endl;
        cin >> region; 
    }
    if (testOrderQuantity >= 5000)
    {
        cout << "Стоимость заказа: " << orderQuantity << "руб." << endl;
    }
    else
    {
        if (region == 77)
        {
            cout << "Доставка для Москвы 300руб." << endl;
            cout << "Итоговая стоимость заказа: " << orderQuantity + 300 << "руб." << endl; 
        }
        else if (region == 98)
        {
            cout << "Доставка для Санкт-Петербурга 250руб." << endl;
            cout << "Итоговая стоимость заказа: " << orderQuantity + 250 << "руб." << endl;   
        }
        else if (region > 1 && region != 77 && region != 98)
        {
            cout << "Доставка для Вашего региона 500руб." << endl;
            cout << "Итоговая стоимость заказа: " << orderQuantity + 500 << "руб." << endl;  
        }
    }
    return 0;
    cin.get();
}