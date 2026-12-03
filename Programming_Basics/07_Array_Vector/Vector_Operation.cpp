#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
      // Adds x to the end of the vector
      void add(vector<int> &a, int x)
      {
            a.push_back(x);
      }

      // Removes and returns the last element
      // Returns -1 if the vector is empty
      int remove(vector<int> &a)
      {
            if (a.empty())
            {
                  return -1;
            }

            int last = a.back();
            a.pop_back();
            return last;
      }

      // Returns the element at the given index
      // Returns -1 if the index is invalid
      int get(vector<int> &a, int index)
      {
            if (index < 0 || index >= static_cast<int>(a.size()))
            {
                  return -1;
            }

            return a[index];
      }

      // Reverses the order of the elements
      void reverse(vector<int> &a)
      {
            std::reverse(a.begin(), a.end());
      }

      // Sorts the elements in ascending order
      void sort(vector<int> &a)
      {
            std::sort(a.begin(), a.end());
      }

      // Returns the number of elements in the vector
      int size(vector<int> &a)
      {
            return static_cast<int>(a.size());
      }
};

int main()
{
      int q;
      cin >> q; // Read the number of queries

      vector<int> a;
      Solution obj;

      // Process each query
      while (q--)
      {
            int type;
            cin >> type;

            if (type == 1)
            {
                  int x;
                  cin >> x;
                  obj.add(a, x);
            }
            else if (type == 2)
            {
                  cout << obj.remove(a) << '\n';
            }
            else if (type == 3)
            {
                  int index;
                  cin >> index;
                  cout << obj.get(a, index) << '\n';
            }
            else if (type == 4)
            {
                  obj.reverse(a);
            }
            else if (type == 5)
            {
                  obj.sort(a);
            }
            else if (type == 6)
            {
                  cout << obj.size(a) << '\n';
            }
      }

      return 0;
}