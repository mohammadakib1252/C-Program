#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int num;
    int sum = 0, c =0;
    

    cout << "enter the number" << "\n";
    cin >> num;

    int copy = num;

    while(num>0){
        c++;
        num /=10;
    }
    num = copy;     
    while(num>0){
        int lastdigit = num % 10;
        sum += pow(lastdigit,c);
        num /= 10;
    }

    num = copy;
    cout << ((sum == num) ? "it is armstrong number\n" : "it is not armstrong number\n");

    return 0;
}