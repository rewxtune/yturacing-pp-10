#include <iostream>
using namespace std;

int main()
{
  int i;
  int max;
  int arr[5] = {3, 7, 1, 9, 4};

  max = arr[0];

  i = 1;
  while (i < 5)
  {
    if (arr[i] > max)
      max = arr[i];
    i++;
  }

  cout << "Largest element: " << max << "\n";

  return 0;
}
