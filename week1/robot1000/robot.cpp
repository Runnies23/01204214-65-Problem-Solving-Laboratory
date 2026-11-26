#include <iostream>
#include <string>
using namespace std;

int main(){
    string instruction;
    cin >> instruction;
    int length = instruction.length();

    int x = 0, y = 0;
    
    for(int i = 0; i < length;i ++){
        // cout << instruction[i] << " ";

        if(instruction.at(i) == 'N'){
            y += 1;
        }else if(instruction.at(i) == 'S'){
            y -= 1;
        }else if(instruction.at(i) == 'E'){
            x += 1;
        }else if(instruction.at(i) == 'W'){
            x -= 1;
        }else{
            x = 0;
            y = 0;
        }

    }

    cout << x << " " << y;


    return 0;
}