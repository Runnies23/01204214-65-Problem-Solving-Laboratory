#include <iostream>
using namespace std; 

int main(){

    int p1, p2, p3;
    cin >> p1 >> p2 >> p3;
    int price[3] = {0,0,0};
    int n;
    cin >> n;
    
    int arrays[n];
    int input;
    for (int i = 0; i < n; i++){
        cin >> input;
        if (input == 1){
            price[0] += p1;
        }else if(input == 2){
            price[1] += p2;
        }else{
            price[2] += p3;
        }
    }

    int least = price[0];
    for(int i = 1; i < 3; i++){
        if (price[i] < least){
            least = price[i];
        }
    }

    cout << least << "\n";

    return 0;
}