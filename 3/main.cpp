#include <iostream>
#include <string>
#include <vector>
using namespace std;
bool isSquare(char a) {
  if (a == '#') {
    return true;
  }
  return false;
}
int main() {
  string c;
  vector<vector<char>> vstup = {};
  while (cin >> c) {
    vector<char> mezi = {};
    for (int i = 0; i < c.size(); i++) {
      mezi.push_back(c[i]);
    }
    vstup.push_back(mezi);
  }
  int pocet = 0;
  for (int leftSquareX = 0; leftSquareX < vstup.size() - 1; leftSquareX++) {
    for (int leftSquareY = 0; leftSquareY < vstup.size() - 1; leftSquareY++) {
      if (isSquare(vstup[leftSquareX][leftSquareY])) {
        for (int rightSquareX = leftSquareX + 1; rightSquareX < vstup.size();
             rightSquareX++) {
          for (int rightSquareY = leftSquareY + 1; rightSquareY < vstup.size();
               rightSquareY++) {
            if (isSquare(vstup[rightSquareX][rightSquareY]) &&
                isSquare(vstup[leftSquareX][rightSquareY]) &&
                isSquare(vstup[rightSquareX][leftSquareY]) &&
                ((leftSquareX - rightSquareX) ==
                 (leftSquareY - rightSquareY))) {
              pocet++;
            }
          }
        }
      }
    }
  }
  cout << pocet;
}
