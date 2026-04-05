#include "Rhomb.h"
#include "InvalidFigureException.h"

Rhomb::Rhomb(int side_, int angleA_, int angleB_, std::string_view name_) : 
        Parallelogram(side_, side_, angleA_, angleB_, name_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: все стороны равны, углы A,C и B,D попарно равны");
    }    
}

bool Rhomb::check() const
{
    return sideA == sideB && sideB == sideC && sideC == sideD && angleA == angleC && angleB == angleD;
}
