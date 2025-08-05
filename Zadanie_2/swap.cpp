/*-- Текст ф-ции swap --*/

#include <iostream>

void swap(int *addresFirstNumber, int *addresSecondNumber)
{
  int firstNumber = *addresFirstNumber;
  int secondNumber = *addresSecondNumber;

  int storage = firstNumber;
  firstNumber = secondNumber;
  secondNumber = storage;

  *addresFirstNumber = firstNumber;
  *addresSecondNumber = secondNumber;

  return;
}