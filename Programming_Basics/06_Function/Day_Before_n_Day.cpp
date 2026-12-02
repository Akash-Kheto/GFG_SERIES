#include <iostream>
using namespace std;

int dayBefore(int d, int n)
{
      return (d - (n % 7) + 7) % 7;
}

int main()
{
      int d, n;
      cin >> d >> n;

      cout << dayBefore(d, n) << '\n';
      return 0;
}