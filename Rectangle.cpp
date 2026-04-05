#include "Rectangle.h"
#include "InvalidFigureException.h"

Rectangle::Rectangle(int sideA_, int sideB_, int angleA_, int angleB_, std::string_view name_) : 
        Parallelogram(sideA_, sideB_, angleA_, angleB_, name_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: стороны a,c и b,d попарно равны, все углы равны 90");
    }        
}

bool Rectangle::check() const
{
    return sideA == sideC && sideB == sideD && angleA == 90 && angleC == 90 && angleB == 90 && angleD == 90;
}