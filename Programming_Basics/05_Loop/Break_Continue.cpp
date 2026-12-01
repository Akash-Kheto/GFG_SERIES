#include <iostream>
#include <vector>
using namespace std;

int main()
{
      int n;
      cin >> n;

      vector<int> result;

      for (int i = 1; i <= n; i++)
      {
            if (i % 7 == 0)
                  break;
            if (i % 3 == 0)
                  continue;

            result.push_back(i);
      }

      cout << "[";
      for (int i = 0; i < result.size(); i++)
      {
            if (i > 0)
                  cout << ", ";
            cout << result[i];
      }
      cout << "]\n";

      return 0;
}