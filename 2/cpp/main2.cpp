#include <iostream>
#include <string>
#include <vector>
using namespace std;

int getNext(char a, char b) {
  vector<char> c = {'r', 'o', 'y', 'g', 'b', 'v', 'r', 'o', 'y', 'g', 'b', 'v'};

  int first = -1;

  for (int i = 0; i < c.size(); i++) {
    if (first != -1 && c[i] == b) {
      int v = (i - first) % 6;
      return v == 0 ? 6 : v;
    } else if (c[i] == a && first == -1) {
      first = i;
    }
  }

  return -1;
}

int main() {
  string v;
  cin >> v;

  vector<char> colors = {'r', 'o', 'y', 'g', 'b', 'v'};
  vector<int> count(6, 0);

  for (char x : v) {
    for (int i = 0; i < 6; i++) {
      if (x == colors[i]) {
        count[i]++;
        break;
      }
    }
  }

  char current = 'r';
  int running = 0;

  while (true) {
    int best = -1;
    int bestDistance = -1;

    for (int i = 0; i < 6; i++) {
      if (count[i] > 0) {
        int distance = getNext(current, colors[i]);

        if (distance > bestDistance) {
          bestDistance = distance;
          best = i;
        }
      }
    }

    if (best == -1)
      break;

    running += bestDistance;
    current = colors[best];
    count[best]--;
  }

  cout << running << '\n';
}
