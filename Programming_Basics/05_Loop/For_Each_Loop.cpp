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

      for (int value : arr)
      {
            cout << value << '\n';
      }

      return 0;
}