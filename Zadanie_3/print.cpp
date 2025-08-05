/*-- Текст подпрограммы "print" --*/

#include <iostream>

void print(int *array, int size)
{
  for (int i = 0; i < size; i++)
  {
    std::cout << array[i] << " ";
  }
  std::cout << std::endl;

  return;
}