#include "Square.h"
#include "InvalidFigureException.h"

Square::Square(int side_, std::string_view name_) : 
        Rectangle(side_, side_, 90, 90, name_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: все стороны равны, все углы равны 90");
    }    
}

bool Square::check() const
{
    return sideA == sideB && sideB == sideC && sideC == sideD && angleA == 90 && angleC == 90 && angleB == 90 && angleD == 90;
}