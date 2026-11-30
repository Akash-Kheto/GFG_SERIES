#include <cstdlib>
#include <iostream>
using namespace std;

int main()
{
      int n;
      cin >> n;

      // code here
      int lastDigit = abs(n % 10);
      cout << lastDigit;

      return 0;
}