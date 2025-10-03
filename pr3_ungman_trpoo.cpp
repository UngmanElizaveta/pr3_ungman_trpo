// pr3_ungman_trpoo.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cmath>
 
using namespace std;

int main() {
    setlocale(0, "rus");
    
    double r, a_pr, b_pr, a_tr, b_tr, c_tr;
    char color_circle, color_pr, color_tr;

    cout << "Введите радиус круга: \n";
    cin >> r;
    double area_circle = 3.14 * r * r;
    cout << "Введите цвет круга (K-красный, O-оранжевый, Z-желтый, G-зеленый, B-голубой, S-синий, F-фиолетовый): \n";
    cin >> color_circle;

    cout << "Введите стороны прямоугольника: \n";
    cin >> a_pr >> b_pr;
    double area_pr = a_pr * b_pr;
    cout << "Введите цвет прямоугольника: \n";
    cin >> color_pr;

    cout << "Введите стороны треугольника: \n";
    cin >> a_tr >> b_tr >> c_tr;
    double p = (a_tr + b_tr + c_tr) / 2;
    double area_tr = sqrt(p * (p - a_tr) * (p - b_tr) * (p - c_tr));
    cout << "Введите цвет треугольника: \n";
    cin >> color_tr;

   
    double min_area, mid_area, max_area;
    char min_color, mid_color, max_color;

    // круг и прямоугольник
    if (area_circle < area_pr) {
        min_area = area_circle;
        min_color = color_circle;
        max_area = area_pr;
        max_color = color_pr;
    }
    else {
        min_area = area_pr;
        min_color = color_pr;
        max_area = area_circle;
        max_color = color_circle;
    }

    // Сравниваем с треугольником
    if (area_tr < min_area) {
        // Треугольник самый маленький
        mid_area = min_area;
        mid_color = min_color;
        min_area = area_tr;
        min_color = color_tr;
    }
    else if (area_tr > max_area) {
        // Треугольник самый большой
        mid_area = max_area;
        mid_color = max_color;
        max_area = area_tr;
        max_color = color_tr;
    }
    else {
        // Треугольник посередине
        mid_area = area_tr;
        mid_color = color_tr;
    }

    
    cout << "\nФигуры по возрастанию площади:" << endl;
    cout << min_color << " S=" << min_area << endl;
    cout << mid_color << " S=" << mid_area << endl;
    cout << max_color << " S=" << max_area << endl;

    return 0;
}
