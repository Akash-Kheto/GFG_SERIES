#include <iostream>
using namespace std;

int main()
{
      bool x, y;
      cin >> boolalpha >> x >> y;

      cout << boolalpha << (x && y) << " " << (x || y) << " " << (!x) << " " << (!y)
           << '\n';

      return 0;
}