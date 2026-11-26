#include <iostream>
using namespace std;

#define MAX_LENGHT 301

int main(){

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    int most = 0;
    cin >> n;
    
    int arrays[MAX_LENGHT] = {};
    
    for (int i = 0;i < n; i++){
        int input;
        cin >> input;
        
        arrays[input]++;

        if (arrays[input] > most){
            most = arrays[input];
        }

        // cout << input << "\n" ;
    }

    cout << most << "\n";

    return 0;
}