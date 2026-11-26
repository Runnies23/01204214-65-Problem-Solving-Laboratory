#include <iostream>
#include <math.h>

using namespace std;

int main(){

    int n;
    cin >> n;

    int total = 0;
    int input;

    for (int i = 0; i < n; i++){
        cin >> input;
        if (input > 0){
            total += input;
        }

    }

    cout << total;
   
}