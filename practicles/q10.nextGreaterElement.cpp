#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

// Next Greater Element III
// https://leetcode.com/problems/next-greater-element-iii/description/
class Solution {
public:
  int nextGreaterElement(int n) {
    int mx = (1u << 31) - 1;
    vector<int> vn = {n%10};
    while ((n /= 10) > 0) { vn.push_back(n % 10); }
    for (long unsigned int i = 1; i < vn.size(); i++) {
      if (vn[i-1] > vn[i]) {
        int j = 0;
        while (vn[j] <= vn[i]) { j++; }
        swap(vn[j], vn[i]);
        sort(begin(vn), begin(vn)+i, greater<int>());
        while (vn.size()) {
          if ((n * 10l) > mx - vn.back()) { return -1; }
          n = n * 10 + vn.back();
          vn.pop_back();
        }
        return n;
      }
    }
    return -1;
  }
};

int main(void) {
    Solution s{};
    // int n = 230421, e = 231024;
    // int n = 230412, e = 230421;
    // int n = 230241, e = 230412;
    int n = 2147483476, e = 2147483647;
    // int n = 2147483486, e = -1;
    // int n = 919999999, e = -1;
    // int n = 1999999999, e = -1;
    int r = s.nextGreaterElement(n);
    cout << endl << n << " : " << e << " : " << r << endl;

    return 0;
}
