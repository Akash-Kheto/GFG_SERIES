#include <iostream>
using namespace std;

int *decrementArray(int arr[], int n)
{
      for (int i = 0; i < n; i++)
      {
            --arr[i];
      }
      return arr;
}

int main()
{
      int n;
      cin >> n;

      int arr[n];
      for (int i = 0; i < n; i++)
      {
            cin >> arr[i];
      }

      decrementArray(arr, n);

      for (int i = 0; i < n; i++)
      {
            cout << arr[i] << " ";
      }

      return 0;
}