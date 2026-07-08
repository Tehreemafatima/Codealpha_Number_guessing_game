#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
int main() {
    srand(time(0));
    int num = rand() % 100 + 1;
    int guess;
    cout << "Guess 1 to 100" << endl;
    while(guess != num) {
        cin >> guess;
        if(guess > num) cout << "High" << endl;
        else if(guess < num) cout << "Low" << endl;
        else cout << "Win" << endl;
    }
    return 0;
}
