#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    int is_number = 0;
    int count_number = 0;
    int temp_number;
    int first_number = 0;
    char instruction;

    while(count_number < n){
        if(!first_number){
            cin >> first_number;
            // cout << "Getting First number : " << first_number << "\n";
            count_number++;
            is_number = 0;
            continue;
        }

        if(is_number){
            cin >> temp_number;

            // cout << "Getting Second number : " << temp_number << "\n";
            if(instruction == '+'){
                first_number += temp_number;
            }else if(instruction == '-'){
                first_number -= temp_number;
            }

            // cout << "total : " << first_number << "\n";
            instruction = ' ';
            count_number++;
            is_number = 0;
        }else{
            cin >> instruction;
            if(instruction == ' '){
                continue;
            }

            // cout << "instruc : " << instruction << "\n";
            is_number = 1;
        }


    }

    
    cout << first_number << "\n";

    return 0;
}