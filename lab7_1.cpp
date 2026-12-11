#include<iostream>
#include<string>

using namespace std;

int main(){
    string pass;
    cout << "Create a password: ";
    cin >> pass;
    int i = 0;
    
    if(pass[0] == '7' and pass[1] == '7' and pass[2] == '7'){
        i++;
    }
     if(pass[1] == '7' and pass[2] == '7' and pass[3] == '7'){
        i++;
    }
     if(pass[2] == '7' and pass[3] == '7' and pass[4] == '7'){
        i++;
    }
     if(pass[3] == '7' and pass[4] == '7' and pass[5] == '7'){
        i++;
    }
     if(pass[4] == '7' and pass[5] == '7' and pass[6] == '7'){
        i++;
    }
     if(pass[5] == '7' and pass[6] == '7' and pass[7] == '7'){
        i++;
    }
     if(pass[6] == '7' and pass[7] == '7' and pass[8] == '7'){
        i++;
    }
     
    if(i == 1){
        cout << "Good password.";
    }else{
        cout << "Bad password.";
    }
    
   

  return 0;
}
