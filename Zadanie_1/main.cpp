/*-- Задание 1.
Подпрограмма объявления массивов
и задачи их в функцию "принт"  --*/

#include <iostream>
#include "print.h"
using namespace std;

int main()
{
  int firstArray[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
  int secondArray[4] = {6, 5, 4, 8};
  int thirdArray[5] = {1, 4, 3, 7, 5};

  print(firstArray, size(firstArray));
  print(secondArray, size(secondArray));
  print(thirdArray, size(thirdArray));

  return 0;
}
