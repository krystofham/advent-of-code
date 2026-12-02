#include <vector>
#include <iostream>
#include <string>
using namespace std;
int getNext(char a; char b) {
    vector<char> c = {'r', 'o', 'y', 'g', 'b', 'v', 'r', 'o', 'y', 'g', 'b', 'v'};
    int first = 0;
    for (int i = 0; i < c.size(); i++) {
        if (first && c[i] == b) {
            return i - first - 1; 
        } else if (c[i] == a && !first ) {
            first = i + 1; // if i == 0 and letter is r, the if on line 6 won´t work
        }
    }
    throw;
    
}
int main(){
    string v;
    cin >> v;
    vector<char> znaky(v.begin(), v.end());
    vector<char> vstup;
    int running = 0;
    for (int i = 0; i < vstup.size() - 1; i++) {
        running += getNext(vstup[i], vstup[i +1]);
    }
    cout << running;
}