#include <iostream>
#include <vector>
#include <string>
using namespace std;
int toInt(char c) {
    switch (c) {
        //  red (r), orange (o), yellow (y), green (g), blue (b), and violet (v).
        case '?': return 0;
        case 'r': return 1;
        case 'o': return 2;
        case 'y': return 3;
        case 'g': return 4;
        case 'b': return 5;
        case 'v': return 6;
        default: return -1;
    }
}
char toStr(int c) {
    switch (c) {
        case 0: return '?';
        case 1: return 'r';
        case 2: return 'o';
        case 3: return 'y';
        case 4: return 'g';
        case 5: return 'b';
        case 6: return 'v';
        default: return ' ';
    }
}
bool isPossible(vector<int>& buff, const vector<int>& vstup) {
    for (int i = 0; i < buff.size(); i++) {
        for (int j = 0; j < vstup.size(); j++) {
            if (i == j%buff.size()) {
                if (buff[i] == 0 && vstup[j] != 0) {
                    buff[i] = vstup[j]; 
                } else if (buff[i] == 0) {
                    for (int k = 1; k < 7; k++) {
                        buff[i] = k;
                        if (isPossible(buff, vstup)) {
                            return true;
                        }
                    }
                    buff[i] = 0;
                    return false;
                } else {
                    if (vstup[j] != 0 && buff[i] != vstup[j]) {
                        return false;
                    }
                }
            }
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
        buff.push_back(vstup[j]);
        if (isPossible(buff, vstup)) {
            num = buff.size();
            break;
        }
    }
    
    cout << num << endl;
    return 0;
}
