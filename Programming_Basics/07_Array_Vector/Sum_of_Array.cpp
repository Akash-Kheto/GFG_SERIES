#include <iostream>
#include <vector>
using namespace std;

int main()
{
      int n;
      cin >> n;

      vector<int> arr(n);
      for (int &value : arr)
      {
            cin >> value;
      }

      int sum = 0;
      for (int value : arr)
      {
            sum += value;
      }

      cout << sum << '\n';
      return 0;
}