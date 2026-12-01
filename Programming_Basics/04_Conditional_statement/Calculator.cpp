#include <iostream>
using namespace std;

int main()
{
      int a, b, optr;
      cin >> a >> b >> optr;

      if (optr == 1)
            cout << a + b;
      else if (optr == 2)
            cout << a - b;
      else if (optr == 3)
            cout << a * b;
      else
            cout << "Invalid Input";

      return 0;
}