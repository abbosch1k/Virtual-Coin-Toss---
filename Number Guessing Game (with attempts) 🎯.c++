#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret=1+rand()%10, guess, tries=0;
    do {
        cout << "Guess 1-10: ";
        cin >> guess;
        tries++;
    } while(guess!=secret);
    cout << "You guessed in " << tries << " tries!\n";
}
