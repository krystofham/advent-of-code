#include <iostream>
#include <string>
#include <vector>
using namespace std;
int toInt(char c) {
  switch (c) {
  //  red (r), orange (o), yellow (y), green (g), blue (b), and violet (v).
  case '?':
    return 0;
  case 'r':
    return 1;
  case 'o':
    return 2;
  case 'y':
    return 3;
  case 'g':
    return 4;
  case 'b':
    return 5;
  case 'v':
    return 6;
  default:
    return -1;
  }
}
char toStr(int c) {
  switch (c) {
  case 0:
    return '?';
  case 1:
    return 'r';
  case 2:
    return 'o';
  case 3:
    return 'y';
  case 4:
    return 'g';
  case 5:
    return 'b';
  case 6:
    return 'v';
  default:
    return ' ';
  }
}
bool isPossible(vector<int> &buff, const vector<int> &vstup, int start = 0) {
  for (int j = start; j < vstup.size(); j++) {
    int i = j % buff.size();
    // cout << "buffer";
    for (int j = 0; j < buff.size(); j++) {
      // cout << buff[j];
    }
    // cout << endl << "vstup";
    for (int j = 0; j < vstup.size(); j++) {
      // cout << vstup[j];
    }
    if (buff[i] == 0 && vstup[j] != 0) {
      // cout << endl << "Zmena buff" << endl << buff[i] << vstup[j] << endl;

      buff[i] = vstup[j];
    } // else if (buff[i] == 0 && vstup[j] == 0) {
      // for (int k = 1; k < 7; k++) {
      // buff[i] = k;
      // if (isPossible(buff, vstup, j + 1)) {
      // return true;
      // }
      //}
      // buff[i] = 0;
    //}
    else if (vstup[j] != 0 && buff[i] != vstup[j]) {
      // cout << endl << "Nejde" << endl << buff[i] << vstup[j] << endl;

      return false;
    }
  }
  return true;
}
int main() {
  string c;
  vector<char> input = {};
  vector<int> vstup = {};

  while (cin >> c) {
    for (int a = 0; a < c.size(); a++) {
      input.push_back(c[a]);
      vstup.push_back(toInt(c[a]));
    }
  }

  int num = 0;
  vector<int> buff = {};

  for (int j = 0; j < vstup.size(); j++) {
    std::vector<int> buff(vstup.begin(), vstup.begin() + j + 1);
    if (isPossible(buff, vstup)) {
      num = buff.size();
      break;
    }
  }

  cout << num << endl;
  return 0;
}
