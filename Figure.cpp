#include "Figure.h"

Figure::Figure(std::string_view name_) : name(name_)
{ }

bool Figure::check()
{
    return true;
}
int Figure::getSideCount()
{
    return 0;
}
std::string Figure::getName()
{
    return name;
}
