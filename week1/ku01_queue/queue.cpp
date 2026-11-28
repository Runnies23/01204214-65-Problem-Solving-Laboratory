#include <iostream>
using namespace std; 

int main(){
    int n, l;
    cin >> n >> l;

    int arrays_n[n];
    int arrays_l[l];
    int l_idx = 0;
    for(int i = 0; i < n; i++){
        cin >> arrays_n[i];
    }

    for(int i = 0; i < l; i++){
        cin >> arrays_l[i];
    }

    int most_currnent = arrays_n[0];

    // int result[l];
    for(int i = 0; i < n; i++){

        if (i == arrays_l[l_idx] - 1){
            if (arrays_n[i]  <= most_currnent && i != 0){
                cout << most_currnent - arrays_n[i] + 1 << "\n";
            }else{ 
                cout << 0 << "\n";
            }

            l_idx++;
        }

        if (arrays_n[i] > most_currnent){
            most_currnent = arrays_n[i];
        }

        // cout >> 
    }


    return 0;
}