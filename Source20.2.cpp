#include <iostream>

#include "RightAngledTriangle.h"
#include "EquilateralTriangle.h"
#include "IsoscelesTriangle.h"
#include "Rhomb.h"
#include "Square.h"
#include "InvalidFigureException.h"

void print_info(Figure * figure)
{
    if(figure)
        figure->print();
    else
        std::cout << "invalid figure" << std::endl;    
}


int main()
{
    try
    {
        Triangle triangle{10, 20, 30, 50, 60, 70};
        print_info(&triangle);
    }
    catch(const InvalidFigureException& e)
    {
        std::cerr << "Ошибка создания фигуры Треугольник. " << e.what() << '\n';
    }
    try
    {
        RightAngledTriangle rightAngledTriangle{10, 20, 50, 60, 60, 60};
        print_info(&rightAngledTriangle);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Ошибка создания фигуры Прямоугольный треугольник. " << e.what() << '\n';
    }
    try
    {
        IsoscelesTriangle isoscelesTriangle{10, 20, 50, 80};
        print_info(&isoscelesTriangle);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Ошибка создания фигуры Равнобедренный треугольник. " << e.what() << '\n';
    }
    try
    {
        EquilateralTriangle equilateralTriangle{30};
        print_info(&equilateralTriangle);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
        std::cerr << "Ошибка создания фигуры Равносторонний треугольник. " << e.what() << '\n';
    }
    try
    {
        Quadrangle quadrangle{10, 20, 30, 40, 120, 30, 50, 100};
        print_info(&quadrangle);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Ошибка создания фигуры Четырехугольник. " << e.what() << '\n';
    }
    try
    {
        Rectangle rectangle{10, 20, 80, 100};
        print_info(&rectangle);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Ошибка создания фигуры Прямоугольник. " << e.what() << '\n';
    }
    try
    {
        Square square{20};
        print_info(&square);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Ошибка создания фигуры Квадрат. " << e.what() << '\n';
    }
    try
    {
        Parallelogram parallelogram{20, 30, 120, 50};
        print_info(&parallelogram);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Ошибка создания фигуры Параллелограмм. " << e.what() << '\n';
    }
    try
    {
        Rhomb rhomb{30, 100, 80};
        print_info(&rhomb);
    }
    catch(const std::exception& e)
    {
        std::cerr << "Ошибка создания фигуры Ромб. " << e.what() << '\n';
    }

    return 0;
}