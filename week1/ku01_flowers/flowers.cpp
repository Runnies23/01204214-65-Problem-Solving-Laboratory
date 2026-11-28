#include <iostream>
using namespace std; 

int main(){
    int l, n;
    cin >> l >> n;

    int count = 1;
    int total = 0;
    int layer = 1;
    while(1){

        total += count;
        
        if (total >= n){
            break;
        }
        
        if (count % l  == 0){
            layer += 1;
        }
        
        // cout << "Total : " << total << " | Count : " << count << " | Layer : " << layer << "\n";

        

        count++;
    }

    cout << layer << "\n";

    return 0;
}


// 1 2 3 4 5 6
// 6 15 
