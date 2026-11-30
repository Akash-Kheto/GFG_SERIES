#include <iostream>
#include <limits>
#include <string>
using namespace std;

int main()
{
      string first, second;
      int number;

      getline(cin, first);
      cin >> number;
      cin.ignore(numeric_limits<streamsize>::max(), '\n');
      getline(cin, second);

      cout << first << '\n'
           << number << '\n'
           << second << '\n';
      return 0;
}