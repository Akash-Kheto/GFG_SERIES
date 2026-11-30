#include <iostream>
#include <iomanip>
using namespace std;

class Solution
{
public:
      void precise(float a, float b)
      {
            cout << fixed << setprecision(3) << a / b << '\n';
      }
};

int main()
{
      Solution obj;
      obj.precise(5.43f, 2.653f);
      return 0;
}