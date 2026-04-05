#include "Parallelogram.h"
#include "InvalidFigureException.h"

Parallelogram::Parallelogram(int sideA_, int sideB_, int angleA_, int angleB_, std::string_view name_) : 
        Quadrangle(sideA_, sideB_, sideA_, sideB_, angleA_, angleB_, angleA_, angleB_, name_)
{
    if(!check())
    {
        throw InvalidFigureException("Не выполняется условие: стороны a,c и b,d попарно равны, углы A,C и B,D попарно равны");
    }        
}

bool Parallelogram::check() const
{
    return sideA == sideC && sideB == sideD && angleA == angleC && angleB == angleD;
}