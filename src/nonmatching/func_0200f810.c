#pragma thumb off
#include "src/main/calls_0200.h"

/* The number != 0 branch calls func_0200f790. */
void func_0200f810(int input, unsigned int input2, unsigned int input3)
{
  int inputCopy = input;
  int number;
  if (!(inputCopy == 1))
  {
    if (!(inputCopy == 2))
    {
      if (!(inputCopy == 3))
      {
        number = 0;
      }
      else
      {
        number = 2;
      }
    }
    else
    {
      number = 3;
    }
  }
  else
  {
    number = 1;
  }
  if (number != 0)
  {
    int argument2;
    argument2 = 0;
    func_0200f790(number, argument2, 0, input2, input3);
    return;
  }
  return;
}
