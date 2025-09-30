#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std; 

int main() {
    setlocale(0, ""); 
    srand(time(0));   
    
    int secretNumber = rand() % 101; 
    int userGuess;
    
    cout << "Угадай число от 0 до 100!" << endl;
    
    while (true) {
        cin >> userGuess; 
        
        if (userGuess < secretNumber) {
            cout << "Надо больше" << endl;
        } else if (userGuess > secretNumber) {
            cout << "Надо меньше" << endl;
        } else {
            cout << "Угадал!" << endl;
            break; 
        }
    }
    
    return 0;
}
