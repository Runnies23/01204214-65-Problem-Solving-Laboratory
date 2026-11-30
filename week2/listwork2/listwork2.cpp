#include <iostream>
#include <list>
using namespace std;

int main(){
    int n;
    int lenght = 0;
    
    list<int> x;
    list<int>::iterator it;
    

    cin >> n;
    for(int i = 0; i < n; i++){
        char instruction;
        int number; 
        cin >> instruction >> number;

        // cout << "Instruction : " << instruction << "| Number : " << number << "\n";

        if(instruction == 'I'){
            x.push_front(number);
        }else if(instruction == 'A'){
            x.push_back(number);
        }else{ 

            // cout << "Remove : " << number << " (" << x.size() << ")" << "\n"; 
            it = x.begin();
            for(int i = 1; i <= x.size(); i++){

                if (i == number){
                    x.erase(it);
                    break;
                }

                ++it;

            }
            
        }

    }

    for (auto i : x){
        cout << i << "\n";
    }

    return 0;
}