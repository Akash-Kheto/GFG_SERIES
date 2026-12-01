#include <iostream>
using namespace std;

class Solution
{
public:
      void printGfg(int n)
      {
            for (int i = 1; i <= n; i++)
            {
                  cout << "GFG ";
            }
      }
};

int main()
{
      int n;
      cin >> n;

      Solution obj;
      obj.printGfg(n);

      return 0;
}