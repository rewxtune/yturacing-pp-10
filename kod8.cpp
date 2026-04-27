#include <iostream>
#include <cstdlib>
#include <algorithm>
#include <vector>
using namespace std;

int countWithAbs(int &counter, vector<float> fArr)
{
  float diff;

  for (int i = 0; i < fArr.size(); i++)
  {
    diff = fArr[i] - fArr[i + 1];
    if (abs(diff) < 0.2)
    {
      counter++;
    }
  }

  return 0;
}

int countWithSort(int &counter, vector<float> fArr)
{
  float diff;

  sort(fArr.begin(), fArr.end(), greater<float>());

  for (int i = 0; i < fArr.size(); i++)
  {
    diff = fArr[i] - fArr[i + 1];
    if (diff < 0.2)
    {
      counter++;
    }
  }

  return 0;
}

int main()
{
  int counter = 0;
  vector<float> fArr = {0.1, 0.2, 0.3, 5.0, 5.1, 9.0};

  fArr.push_back(9.2);

  // countWithAbs(counter, fArr);
  countWithSort(counter, fArr);

  cout << "cluster count: " << counter << '\n';

  return 0;
}
