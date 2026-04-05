#include <iostream>
#include "Quadrangle.h"
#include "InvalidFigureException.h"

Quadrangle::Quadrangle(int sideA_, int sideB_, int sideC_, int sideD_, int angleA_, int angleB_, int angleC_, int angleD_, std::string_view name_) : 
    Figure(name_), sideA(sideA_), sideB(sideB_), sideC(sideC_), sideD(sideD_), angleA(angleA_), angleB(angleB_), angleC(angleC_), angleD(angleD_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: сумма углов равна 360");
    }
}

void Quadrangle::print()
{
    std::cout << getName() << " ";
    std::cout << "(стороны " << sideA << ", " << sideB << ", " << sideC << ", " << sideD << "; ";
    std::cout << "углы: " << angleA << ", " << angleB << ", " << angleC << ", " << angleD << ") ";
    std::cout << "создан" << std::endl;
}

bool Quadrangle::check() const
{
    return angleA + angleB + angleC + angleD == 360;
}
int Quadrangle::getSideCount()
{
    return 3;
}
