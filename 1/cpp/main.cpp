#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int findMostCommonSorted(
    std::vector<int> nums) { // Passed by value to avoid mutating original
  std::sort(nums.begin(), nums.end());

  int max_count = 1, current_count = 1;
  int most_common = nums[0];

  for (size_t i = 1; i < nums.size(); ++i) {
    if (nums[i] == nums[i - 1]) {
      current_count++;
    } else {
      current_count = 1;
    }

    if (current_count > max_count) {
      max_count = current_count;
      most_common = nums[i];
    }
  }

  return most_common;
}
int main() {
  vector<int> id;
  int x;
  while (cin >> x) {
    id.push_back(x);
  }
  int first = findMostCommonSorted(id);

  id.erase(remove(id.begin(), id.end(), first), id.end());
  int second = findMostCommonSorted(id);

  id.erase(remove(id.begin(), id.end(), second), id.end());
  int third = findMostCommonSorted(id);

  cout << first * second * third << endl
       << first << " " << second << " " << third;
}
