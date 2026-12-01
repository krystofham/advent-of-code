#include <algorithm>
#include <climits>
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
int findLeastCommonSorted(std::vector<int> nums) {
  std::sort(nums.begin(), nums.end());

  int min_count = INT_MAX, current_count = 1;
  int least_common = nums[0];

  for (size_t i = 1; i < nums.size(); ++i) {
    if (nums[i] == nums[i - 1]) {
      current_count++;
    } else {
      if (current_count < min_count) {
        min_count = current_count;
        least_common = nums[i - 1];
      }
      current_count = 1;
    }
  }

  if (current_count < min_count) {
    least_common = nums.back();
  }

  return least_common;
}
int main() {
  vector<int> id;
  int x;
  while (cin >> x) {
    id.push_back(x);
  }
  int first = findLeastCommonSorted(id);

  id.erase(remove(id.begin(), id.end(), first), id.end());
  int second = findLeastCommonSorted(id);

  id.erase(remove(id.begin(), id.end(), second), id.end());
  int third = findLeastCommonSorted(id);

  cout << first * second * third << endl
       << first << " " << second << " " << third;
}
