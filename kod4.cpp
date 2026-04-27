#include <cstddef>
#include <iostream>
using namespace std;

int isPrime(size_t num)
{
  if (num < 2)
    return 0;

  int i = 2;

  while (i * i <= num / 2)
  {
    if (num % i == 0)
      return 0;

    i++;
  }

  return 1;
}

size_t conversionull(string str) // str to size_t
{
  size_t x;

  try {
    x = stoull(str);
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
  string number;

  cout << "Enter a number:\n"; // kullanici input'una hicbir zaman guvenme :)

  if (isPrime(conversionull((cin >> number, number))))
    cout << number << " is prime.\n";
  else
    cout << number << " is not prime.\n";
  return 0;
}
