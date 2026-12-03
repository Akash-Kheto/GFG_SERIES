#include <iostream>
using namespace std;

int main()
{
      int arr[] = {10, 20, 30, 40};

      int size = sizeof(arr) / sizeof(arr[0]);
      cout << size << '\n';

      return 0;
}