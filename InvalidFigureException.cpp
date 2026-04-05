   #include "InvalidFigureException.h"

   InvalidFigureException::InvalidFigureException(const char* strMessage_) : strMessage(strMessage_)
   { }

   const char* InvalidFigureException::what() const noexcept
   {
      return strMessage.c_str();
   }
