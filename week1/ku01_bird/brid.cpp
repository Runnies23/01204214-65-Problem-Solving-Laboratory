#include <iostream>
using namespace std; 

int main(){
    int n;
    cin >> n;

    int arrays[n];
    for(int i = 0;i < n; i++){
        cin >> arrays[i];
    }

    int count = 0;
    for(int i = 0; i < n; i++){
        int previous, next; 

        if (i == 0){
            previous = 0;
        }else{ 
            previous = arrays[i - 1];
        }
        
        if(i == n - 1){
            next = 0;
        }else{ 
            next = arrays[i + 1];
        }

        if ((arrays[i] > previous) && arrays[i] > next){
            count++;
        }
    }

    cout << count << "\n";

    return 0;
}