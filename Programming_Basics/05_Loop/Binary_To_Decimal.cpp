#include <iostream>
#include <string>
using namespace std;

class Solution
{
public:
      int binaryToDecimal(string &b)
      {
            int decimal = 0;

            for (char bit : b)
            {
                  decimal = decimal * 2 + (bit - '0');
            }

            return decimal;
      }
};

int main()
{
      string b;
      cin >> b;

      Solution obj;
      cout << obj.binaryToDecimal(b) << '\n';

      return 0;
}