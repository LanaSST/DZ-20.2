#include "RightAngledTriangle.h"
#include "InvalidFigureException.h"

RightAngledTriangle::RightAngledTriangle(int sideA_, int sideB_, int sideC_, int angleA_, int angleB_, int angleС_, std::string_view name_) :
    Triangle(sideA_, sideB_, sideC_, angleA_, angleB_, angleС_, name_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: угол С равен 90 градусов");
    }
}

bool RightAngledTriangle::check() const
{
    return angleC == 90;
}
