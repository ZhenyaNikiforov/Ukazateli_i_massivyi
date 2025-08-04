/*-- Исполняемый текст
подпрограммы "принт" --*/

#include <iostream>
using namespace std;

void print(int *array, int length)
{
  for (int i = 0; i < length; i++)
  {
    cout << array[i] << " ";
  }

  cout << "\n";

  return;
}