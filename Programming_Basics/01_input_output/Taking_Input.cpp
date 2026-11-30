#include <cmath>
#include <iostream>
#include <string>
using namespace std;

int main()
{
      string s;
      int n;
      float f;
      int ff;

      getline(cin, s);
      cin >> n >> f;

      ff = static_cast<int>(floor(f));

      cout << s << '\n';
      cout << n << '\n';
      cout << static_cast<int>(floor(f)) << '\n';

      return 0;
}