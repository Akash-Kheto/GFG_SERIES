#include <iostream>
using namespace std;

void utility()
{
      static int count = 0;
      count++;
      cout << count << " ";
}

int main()
{
      int n;
      cin >> n;

      for (int i = 0; i < n; i++)
      {
            utility();
      }

      return 0;
}