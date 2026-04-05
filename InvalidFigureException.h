#ifndef InvalidFigureException_H
#define InvalidFigureException_H

#include <exception>
#include "Rectangle.h"

class InvalidFigureException: public std::exception
{
private:
   std::string strMessage;   
public: 
   InvalidFigureException(const char* strMessage_);   

   virtual const char* what() const noexcept;
};

#endif