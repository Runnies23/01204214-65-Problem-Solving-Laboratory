#include <cmath>
#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;

    int arrays[n];
    int middle = round((float)n / 2);
    // cout << n << "\n" << "Middle : " << middle << "\n";

    int input;
    // O(n) Getting data
    for(int i = 0; i < n; i++){
        
        cin >> input;
        arrays[i] = input - middle;
    }


    int total = 0;
    for(int i = 0; i < n; i++){
        for(int j = i; j < n; j++){
            if(i == j){
                continue;
            }   
            
            if (arrays[i] - arrays[j] == 0){
                if ((n - i) - (n - j) > 0){
                    total += 1;
                    continue;
                }
            }

            if ((float)((n - j) - (n - i)) / (arrays[i] - arrays[j]) > 0){
                total += 1;
            }

        }
    }

    cout << total << "\n";


    return 0;
}