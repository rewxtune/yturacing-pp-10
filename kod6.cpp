#include <iostream>
#include <vector>
using namespace std;

int main()
{
  int input;
  int count;
  vector<int> grades;

  count = 0;

  cout << "Enter grade count:\n";
  cin >> count;

  int i = 0;
  while (i < count)
  {
    cout << "Enter grade " << i + 1 << ":\n";
    grades.push_back((cin >> input, input));
    i++;
  }

  double sum = 0;

  i = 0;
  while (i < count)
  {
    sum += grades[i];
    i++;
  }

  double average = sum / count;

  cout << "Average: " << average << "\n";

  return 0;
}
