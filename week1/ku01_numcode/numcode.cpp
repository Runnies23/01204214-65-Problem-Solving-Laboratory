#include <iostream>
using namespace std; 

int main(){
    int n, t;
    cin >> n >> t;

    int arrays[n];
    int result[n];
    for(int i = 0;i < n; i++){
        cin >> arrays[i];
    }

    if (t == 2){
        for(int i = 0;i < n; i++){
            if(i == 0){
                continue;
            }

            int option_1 = arrays[i] - (arrays[i - 1] * 2);
            
            if (option_1 - arrays[i - 1] == 1){
                arrays[i] = option_1;
            }else{
                int option_2 = arrays[i] - arrays[i-1]; 
                arrays[i] = option_2;
            }

        }
    
    }

    int amount = n;
        for (int i = 0;i < n; i++){
            if(arrays[i] < amount){
                result[i] = 0;
                amount--;
            }else{
                
                result[i] = 1;
                amount++;
            }
        }


    for(int i = 0; i < n; i++){
        cout << result[i] << "\n";
    }



    return 0;
}