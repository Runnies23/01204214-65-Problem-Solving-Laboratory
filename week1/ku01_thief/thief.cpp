#include <iostream>
using namespace std; 

int main(){

    int n, k, t;

    cin >> n >> k >> t;
    
    int position = 0;
    int count = 1;

    while (1){

        position += k;
        position %= n;


        if (position == 0){
            break;
        }
        
        count ++; 
        
        if(position == t - 1){
            break;
        }

    }

    cout << count << "\n";
    return 0;

}