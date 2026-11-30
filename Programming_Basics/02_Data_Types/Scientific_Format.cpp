#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
      double a = 5.43;
      cout << scientific << setprecision(4) << a;
      return 0;
}