#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    char option;
    srand(time(0));  // Seed the random number generator
    do {
      
        int dice1 = rand() % 6 + 1;   // Generate two random numbers between 1 and 6
        int dice2 = rand() % 6 + 1;

        
        cout << "You rolled: " << dice1 << " and " << dice2 << endl;  // Display the results
        cout << "Total: " << dice1 + dice2 << endl;

        cout << "Roll again? (y/n): ";  // Ask user to roll again
        cin >> option;

    } while (option == 'y' || option == 'Y');

    cout << "Thanks for playing!" << endl;

    return 0; 
}
