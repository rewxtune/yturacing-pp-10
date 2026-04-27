#include <iostream>
using namespace std;

int main()
{
  int bracket;

  cout << "Enter grade (0-100): \n";

  bracket = (cin >> bracket, bracket) / 10;

  switch (bracket)
  {
    case 10:
    case 9:
      cout << "Letter grade: AA\n";
      break;
    case 8:
      cout << "Letter grade: BB\n";
      break;
    case 7:
      cout << "Letter grade: CC\n";
      break;
    case 6:
      cout << "Letter grade: DD\n";
      break;
    default:
      cout << "Letter grade: FF\n";
      break;
  }

  return 0;
}
