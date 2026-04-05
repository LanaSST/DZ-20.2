#include <iostream>
#include "Triangle.h"
#include "InvalidFigureException.h"

Triangle::Triangle(int sideA_, int sideB_, int sideC_, int angleA_, int angleB_, int angleC_, std::string_view name_) :
    Figure(name_), sideA(sideA_), sideB(sideB_), sideC(sideC_), angleA(angleA_), angleB(angleB_), angleC(angleC_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: сумма углов равна 180");
    }
}

void Triangle::print()
{
    std::cout << getName() << " ";
    std::cout << "(стороны " << sideA << ", " << sideB << ", " << sideC << "; ";
    std::cout << "углы: " << angleA << ", " << angleB << ", " << angleC << ") ";
    std::cout << "создан" << std::endl;
}

bool Triangle::check() const
{
    return angleA + angleB + angleC == 180;
}
int Triangle::getSideCount()
{
    return 3;
}
