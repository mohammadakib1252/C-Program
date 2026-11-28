#include <iostream>
#include <string>
using namespace std;

int main(){
    int num;
    int reverse = 0;

    cout << "enter some numbers" << "\n";
    cin >> num;

    int copy = num;


    while (num > 0){
        int lastdigit = num % 10;
        reverse = reverse * 10 + (lastdigit);
        num /= 10; 
    }

    cout << ((reverse == copy )?  "it is palindrome number" : "it is not palindrome number") << "\n";
    
    return 0;


}