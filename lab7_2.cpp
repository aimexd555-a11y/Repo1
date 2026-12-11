#include<iostream>
using namespace std;

int main(){
    
    int sum = 0;
    int i = 1;
    int odd = 0;
    int even = 0;
    
    while( i < 20){
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    sum = sum + num;
    i++;

    if(num%2 == 0 and num != 0){
        even++;
    }

     if(num%2 == 1){
        odd++;
    }
    
    
    if(num == 0){
        i = i + 20;
        //cout << sum << endl;
        cout << "#Even numbers = " << even << endl;
        cout << "#Odd numbers = " << odd;
    }
    
    }
    
    

    return 0;
}
