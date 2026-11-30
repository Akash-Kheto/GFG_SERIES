#include <iostream>
using namespace std;

int main()
{
      int a, d, n;
      cin >> a >> d >> n;

      // code here
      int nth = a + (n - 1) * d;
      cout << nth;

      return 0;
}
