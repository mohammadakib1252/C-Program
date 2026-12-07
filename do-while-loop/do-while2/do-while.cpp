#include <iostream> 
#include <cmath>
#include <cstdlib> 
#include <ctime>

using namespace std;

int main(){
    int guess = 0;
    srand(time (0));
    int random = rand() % 10+1;

do{
    cout << "guess the number b/w 1-10" << "\n";
    cin >> guess;

    if(guess > random) 
        cout << "too high" << "\n";

    else if(guess < random)
        cout << "too low" << "\n";

    else 
        cout << "congrates you guess correct number" << "\n";
    }
    while (guess != random);


return 0;
}








