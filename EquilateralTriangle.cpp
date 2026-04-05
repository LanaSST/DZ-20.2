#include <string>
#include "EquilateralTriangle.h"
#include "InvalidFigureException.h"

EquilateralTriangle::EquilateralTriangle(int side_, std::string_view name_) :
    Triangle(side_, side_, side_, 60, 60, 60, name_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: все стороны равны, все углы равны 60");
    }
}

bool EquilateralTriangle::check() const
{
    return sideA == sideB && sideB == sideC && angleA == 60 && angleB == 60 && angleC == 60;
}
