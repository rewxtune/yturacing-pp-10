#include <iostream>
#include <cmath>
using namespace std;

struct Cone {
  int x;
  int y;
};

double measureDistance(int x, int y)
{
  return sqrt(pow(x, 2) + pow(y, 2));
}

double conversioni(string str)
{
  double x;
  try {
    x = stoi(str);
  } catch (const invalid_argument& e) {
      cout << "Not a number!" << endl;
      return 1;
  } catch (const out_of_range& e) {
      cout << "Number is too long!" << endl;
      return 1;
  }

  return x;
}

int main()
{
  Cone obj;
  string temp;

  cout << "Write an x value: \n";
  obj.x = conversioni((cin >> temp, temp)); // yeni metod :) isleri cok kolaylastirdi.
  cout << "Write an y value: \n";
  obj.y = conversioni((cin >> temp, temp));

  cout << "x is " << obj.x << " and y is " << obj.y << '\n';
  cout << "The distance between x and y value is: " << measureDistance(obj.x, obj.y) << '\n';

  return 0;
}
