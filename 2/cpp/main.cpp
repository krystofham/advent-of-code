#include <iostream>
#include <string>
#include <vector>
using namespace std;
int getNext(char a, char b) {
  vector<char> c = {'r', 'o', 'y', 'g', 'b', 'v', 'r', 'o', 'y', 'g', 'b', 'v'};
  int first = -1;
  for (int i = 0; i < c.size(); i++) {
    if (first != -1 && c[i] == b) {
      int v = (i - first + 6) % 6;
      if (v == 0) {
        return 6;
      }
      return v;
    } else if (c[i] == a && first == -1) {
      first = i; // if i == 0 and letter is r, the if on line 6 won´t work
    }
  }
  return -1;
}
int main() {
  string v;
  cin >> v;
  vector<char> vstup(v.begin(), v.end());
  int running = 0;
  running += getNext('r', vstup[0]);
  for (int i = 0; i < vstup.size() - 1; i++) {
    running += getNext(vstup[i], vstup[i + 1]);
  }
  cout << running;
}
