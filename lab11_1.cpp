#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    srand(time(0));
    string grade[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};

    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    cin.get();
    cin.get();

    int r = rand() % 9;
    cout << "\nYou will get " << grade[r] << " in this 261102.\n";
    return 0;
}