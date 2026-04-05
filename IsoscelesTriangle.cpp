#include "IsoscelesTriangle.h"
#include "InvalidFigureException.h"

IsoscelesTriangle::IsoscelesTriangle(int sideAB_, int sideC_, int angleAB_, int angleC_, std::string_view name_) :
    Triangle(sideAB_, sideAB_, sideC_, angleAB_, angleAB_, angleC_, name_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: стороны a и b равны, углы A и B равны");
    }
}

bool IsoscelesTriangle::check() const
{
    return sideA == sideB && angleA == angleB;
}

