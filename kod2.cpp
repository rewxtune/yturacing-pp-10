#include <iostream>
#include <string>
using namespace std;

int main()
{
  string color;
  int blue;
  int yellow;

  blue = 0;
  yellow = 0;

  while (true)
  {
    cout << "Enter cone color (blue/yellow) or 'exit' to quit:\n";
    color = (cin >> color, color);

    if (color == "exit")
      break;
    else if (color == "blue")
      blue++;
    else if (color == "yellow")
      yellow++;
    else
      cout << "Invalid color.\n";
  }

  cout << "Blue count: " << blue << "\n";
  cout << "Yellow count: " << yellow << "\n";

  return 0;
}
