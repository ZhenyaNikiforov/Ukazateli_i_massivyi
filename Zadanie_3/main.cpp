/*-- Задание 3.
Подпрограмма перестановки массива. --*/

#include <iostream>
#include "reverseAndPrint.h"

int main()
{
  int numbers[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

  print(numbers, std::size(numbers));
  reverse(numbers, std::size(numbers));
  print(numbers, std::size(numbers));

  return 0;
}