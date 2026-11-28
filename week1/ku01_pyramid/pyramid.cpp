#include <iostream>
using namespace std; 

int main(){
    int l, n;
    cin >> l >> n;
    
    int total = 0;
    for(int i = 1; i <= l; i++){
        total += i * i;
    }

    total -= n;
    // cout << "Total : " << total << "\n";

    int level = 0;
    for(int i = l; i > 0; i--){
        // cout << "Level : " << i << " -> " << i * i << "\n";
        if (total >= i * i){
            total -= i * i;
            level++;
            // cout << "Remain : " << total << "\n";
        }else{
            if (total != 0){
                level++;
            }
            break;
        }

    }

    cout << level << "\n";

    return 0;
}