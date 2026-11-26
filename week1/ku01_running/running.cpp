#include <iostream>
using namespace std;

int main(){ 

    int n, s;
    cin >> n >> s;

    // 1<=Si<=1,000,000,000; 
    // int -2^31 -> 2^31 -1
    // long -2^63 -> 2^63 -1
    // long long -2^63 -> 2^63 -1
    long arrays[n];
    long input, least;

    // O(n) -> getting data
    // - arrays
    // - least
    for (int i = 0; i < n; i++){

        cin >> input;
        if(i == 0){
            least = input;
        }else if (input < least){
            least = input;
        }

        arrays[i] = input;
    }

    int total = 0;

    // O(n)
    //compute logic for last round how many distance that participant could run (lap)
    for (int i = 0; i < n; i++){
        if ((s * least)  > (s - 1) *  arrays[i]){
            total += 1;
        }
        // cout << (s * least) / arrays[i] << " --- " << (s - 1) * arrays[i] << " ";
        // cout << "\n";
    }
    
    cout << total << "\n";

    return 0;
}