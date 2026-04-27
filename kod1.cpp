#include <iostream>
#include <string>
using namespace std;

double kmh2ms(double kmh)
{
  return kmh / 3.6;
}

double conversiond(string str)
{
  double x;
  try {
    x = stod(str);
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
  cout << "Please enter a km/h value like 96 (km/h)\n";

  string kmhString;
  double ms;

  ms = kmh2ms(conversiond((cin >> kmhString, kmhString))); // super bisi :D

  if (ms > 20) {
    cout << "You are too fast, you are going " << ms << " meter per second :()\n";
  }
  else {
    cout << "You are soooo slow with " << ms << " meter per second :)\n";
  }

  return 0;
}
