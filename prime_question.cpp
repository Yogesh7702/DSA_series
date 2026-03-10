#include <iostream>
using namespace std;

int main () {

int num = 8;
bool isprime = true;

for(int i = 2; i<= num-1; i++) {
    if(num % i == 0) {
        isprime = false;
        break;
    }
}

if(isprime == true){
    cout<<"The number is prime";
}
else{
    cout<<"The number is non prime";
}

}