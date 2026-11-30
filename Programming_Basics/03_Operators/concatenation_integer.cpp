#include <iostream>
using namespace std;

int main()
{
      int a, b;
      cin >> a >> b;

      // code here
      string joined = to_string(a) + to_string(b);
      cout << joined;

      return 0;
}